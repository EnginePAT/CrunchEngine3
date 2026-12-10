project('Crunch Engine 3', ['c', 'cpp', 'objc', 'objcpp'], default_options: ['cpp_std=c++17'])

glfw = dependency('glfw3', required: true)
glm = dependency('glm', required: true)

include = include_directories('include')
glad = include_directories('external/glad-ogl-4.1-core/include/')
metal = include_directories('external/metal-cpp/')
yyjson = include_directories('external/')

if host_machine.system() == 'darwin'
    metal_link_args = [
        '-framework', 'Metal',
        '-framework', 'Foundation',
        '-framework', 'QuartzCore',
        '-framework', 'AppKit',
        '-framework', 'MetalKit',
    ]
else
    metal_link_args = []
endif

ce3 = library('crunch_engine_3',
    sources: [
        'src/core/CrunchContext.cpp',
        'src/core/Window.cpp',
        'src/core/Renderer.cpp',
        'src/core/Mesh.cpp',
        'src/core/Shader.cpp',
        'src/core/Camera.cpp',
        'src/core/File.cpp',

        'src/cfs/cfs_functions.c',
        'src/JSON_Loader.c',
        'src/ProjectManager.cpp',

        'src/ui/ui_Object.cpp',
        'src/ui/ui_Renderer.cpp',
        'src/ui/Components/ui_Component_Button.cpp',
        'src/ui/Components/ui_Component_Primitive.cpp',
        'src/ui/Components/ui_Component_Text.cpp',
        'src/ui/Components/ui_Component_TextBox.cpp',

        'src/core/backend/dx12/dx12_window.cpp',
        'src/core/backend/dx12/dx12_renderer.cpp',
        'src/core/backend/dx12/dx12_mesh.cpp',
        'src/core/backend/dx12/dx12_shader.cpp',

        'src/core/backend/metal/metal_window.cpp',
        'src/core/backend/metal/metal_renderer.cpp',
        'src/core/backend/metal/metal_mesh.cpp',
        'src/core/backend/metal/metal_shader.cpp',
        'src/core/backend/metal/mtl_implementation.cpp',

        'src/core/backend/opengl/opengl_window.cpp',
        'src/core/backend/opengl/opengl_renderer.cpp',
        'src/core/backend/opengl/opengl_mesh.cpp',
        'src/core/backend/opengl/opengl_shader.cpp',

        'src/core/backend/vulkan/vulkan_window.cpp',
        'src/core/backend/vulkan/vulkan_renderer.cpp',
        'src/core/backend/vulkan/vulkan_mesh.cpp',
        'src/core/backend/vulkan/vulkan_shader.cpp',

        'src/core/backend/webgl/webgl_window.cpp',
        'src/core/backend/webgl/webgl_renderer.cpp',
        'src/core/backend/webgl/webgl_mesh.cpp',
        'src/core/backend/webgl/webgl_shader.cpp',

        'external/glad-ogl-4.1-core/src/glad.c',
        'external/yyjson/yyjson.c',
    ],
    dependencies: [glfw, glm],
    include_directories: [include, glad, metal, yyjson],
    link_args: [metal_link_args]
)

executable('crunch_application', sources: [
        'src/main.cpp',
    ],
    dependencies: [glfw, glm],
    include_directories: [include, glad, metal, yyjson],
    link_with: [ce3],
)
