#include <core/File.hpp>
#include <cstdlib>
#include <fstream>
#include <ios>
#include <sstream>

namespace Crunch {

const std::string File::LoadTextFile(const char* path) {
    std::ifstream file(path);
    if (!file) {
        return NULL;
    }

    std::stringstream ss;
    ss << file.rdbuf();

    std::string buffer;
    buffer = ss.str();

    return buffer;
}

const void* File::LoadFile(const char* path) {
    std::ifstream file(path, std::ios::binary | std::ios::ate);
    if (!file) {
        return nullptr;
    }

    std::streamsize size = file.tellg();
    void* buffer = std::malloc(size);
    if (!buffer) {
        return nullptr;
    }

    // TODO: Load the file contents into the buffer
    
    return buffer;
}

};
