#ifndef CFS_FUNCTIONS_H
#define CFS_FUNCTIONS_H

#include <stdbool.h>

/*
    CFS_FUNCTIONS_H
    This file just defines the functions for accessing data inside a CFS compatible filesystem...
*/

bool CFS_CheckFilesystem(const char* path);
bool CFS_InitializeFilesystem(const char* path);

void CFS_OpenFile(const char* path);
void CFS_CreateFile(const char* path, void* data);
void CFS_CreateDir(const char* path);

#endif      // CFS_FUNCTIONS_H
