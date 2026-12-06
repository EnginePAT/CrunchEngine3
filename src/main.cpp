#include <core/CrunchContext.hpp>
#include <core/Window.hpp>
#include <core/Renderer.hpp>
#include <core/Mesh.hpp>
#include <core/Shape.hpp>
#include <core/Transform.hpp>
#include <core/Material.hpp>
#include <core/Camera.hpp>
#include <core/Shader.hpp>

int main() {
    Crunch::ApplicationContext app;
    app.SetBackend(Crunch::BackendType::OPENGL);
    if (!app.Init()) {
        return -1;
    }

    auto window = Crunch::CreateWindow(800, 600, "Crunch Engine 3");
    
    Crunch::Camera camera;
    glm::vec2 window_size = glm::vec2(800.0f, 600.0f);
    camera.Init(window_size, glm::radians(45.0f), glm::vec3(0.0f, 0.0f, 5.0f), glm::vec3(0.0f), CAMERA_TYPE_PERSPECTIVE);

    // I know the renderer gets re-Inited, this will be fixed later...
    auto vertex_shader = Crunch::Shader::OpenShader("assets/shaders/vertex.glsl");
    auto fragment_shader = Crunch::Shader::OpenShader("assets/shaders/fragment.glsl");
    Crunch::ShaderContainer shaders = { vertex_shader, fragment_shader };
    auto renderer = Crunch::CreateRenderer(&camera, &shaders);

    // Create 2 squares, positioned on the left and right of the screen
    // This is defined by the {.position=x} attribute. A rotation and scale can also be set in the transform
    // Later, a material field will be added
    Crunch::Shape shape = Crunch::Shape_Quad();
    Crunch::Shape triangle = Crunch::Shape_Triangle();

    Crunch::Material material1 = { .baseColor=Crunch::Color::COLOR_BLUE };
    Crunch::Material material2 = { .baseColor=Crunch::Color::COLOR_RED };

    Crunch::Transform transform1 = { .position=glm::vec3(1.0f, 0.0f, 0.0f) };
    Crunch::Transform transform2 = { .position=glm::vec3(-1.0f, 0.0f, 0.0f) };

    auto mesh1 = Crunch::CreateMesh(&shape, transform1, material1);
    auto mesh2 = Crunch::CreateMesh(&triangle, transform2, material2);

    mesh2->SetRotation(glm::vec3(0.f, 0.0f, 1.f), glm::radians(45.0f));

    // Submit the meshes to the renderer ready for drawing
    // It only needs to be submitted once, because it internally holds a pointer to the object
    renderer->Submit(mesh1.get());
    renderer->Submit(mesh2.get());

    float lastTime = glfwGetTime();
    while (!window->WindowShouldClose()) {

        float currentTime = glfwGetTime();
        float dt = currentTime - lastTime;
        lastTime = currentTime;

        // Update polls for events, and takes in delta time (dt) as a variable for frame independant updating
        window->Update(dt);

        renderer->Clear(glm::vec4(1.0f));
        renderer->BeginFrame();

        // This is the entire draw loop
        // Clear() -> BeginFrame() -> Draw() -> EndFrame()
        renderer->Draw();
        renderer->EndFrame(window.get());
    }

    window->Destroy();
    app.Terminate();
    return 0;
}
