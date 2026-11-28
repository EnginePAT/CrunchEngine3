#include <core/Shader.hpp>
#include <glad/glad.h>
#include <cstddef>
#include <iostream>
#include <fstream>
#include <sstream>
#include <string>

namespace Crunch {

uint32_t Shader::CompileShader(int type, const char *src) {
    unsigned int shader = glCreateShader(type);
    glShaderSource(shader, 1, &src, NULL);
    glCompileShader(shader);

    int  success;
    char infoLog[512];
    glGetShaderiv(shader, GL_COMPILE_STATUS, &success);

    if(!success) {
        glGetShaderInfoLog(shader, 512, NULL, infoLog);
        std::cout << "ERROR::SHADER::COMPILATION_FAILED\n" << infoLog << std::endl;
    }

    return shader;
}

const std::string Shader::OpenShader(const char *path) {
    std::ifstream shader(path);
    if (!shader) {
        std::cout << "Failed to open shader file: " << path << std::endl;
        return NULL;
    }

    std::stringstream buf;
    buf << shader.rdbuf();

    std::string source = buf.str();
    return source;
}

};
