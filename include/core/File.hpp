#ifndef FILE_HPP
#define FILE_HPP

#include <string>

namespace Crunch {

class File {
public:
    static const std::string LoadTextFile(const char* path);
    static const void* LoadFile(const char* path);
};

};

#endif      // FILE_HPP
