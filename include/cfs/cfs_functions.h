#ifndef CFS_FUNCTIONS_H
#define CFS_FUNCTIONS_H

#include <stdbool.h>
#include <stdint.h>

/*
    CFS_FUNCTIONS_H
    This file just defines the functions for accessing data inside a CFS compatible filesystem...
*/

typedef uint64_t cfs_inode_id_t;
static cfs_inode_id_t next_inode_id = 1;

void* CFS_OpenDisk(const char* path);
bool CFS_CreateDisk(const char* path, uint64_t size);
void CFS_CloseDisk(void* handle);

bool CFS_CheckFilesystem(void* handle);
bool CFS_InitializeFilesystem(const char* path);

void CFS_OpenFile(void* handle);
void CFS_CreateFile(void* handle, void* data);
void CFS_CreateDir(void* handle, const char* path);

cfs_inode_id_t CFS_GenerateInodeID(void);

#endif      // CFS_FUNCTIONS_H
