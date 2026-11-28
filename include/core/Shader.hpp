#ifndef SHADER_HPP
#define SHADER_HPP

#include <string>
#include <cstdint>

namespace Crunch {

class Shader {
public:
    static uint32_t CompileShader(int type, const char* src);
    static const std::string OpenShader(const char* path);
};

};

#endif      // SHADER_HPP
