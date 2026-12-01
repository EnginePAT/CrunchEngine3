#ifndef SHADER_HPP
#define SHADER_HPP

#include <string>
#include <cstdint>

namespace Crunch {

struct ShaderContainer {
    std::string vertex_shader;
    std::string fragment_shader;
};

class Shader {
public:
    static uint32_t CompileShader(int type, const char* src);
    static const std::string OpenShader(const char* path);
};

};

#endif      // SHADER_HPP
