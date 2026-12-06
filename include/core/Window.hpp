#ifndef WINDOW_HPP
#define WINDOW_HPP

#include <memory>

namespace Crunch {

class Window {
public:
    virtual ~Window() = default;

    virtual bool Create(int width, int height, const char* title) = 0;
    virtual bool WindowShouldClose() = 0;
    virtual void Update(float dt) = 0;
    virtual void Destroy() = 0;
    virtual void* GetWindow() = 0;
};

std::unique_ptr<Window> CreateWindow(int width, int height, const char *title);

};

#endif      // WINDOW_HPP
