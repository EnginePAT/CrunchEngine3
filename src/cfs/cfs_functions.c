#include <cfs/cfs.h>
#include <cfs/cfs_functions.h>
#include <cfs/cfs_macros.h>

#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>
#include <string.h>
#include <stdint.h>

cfs_inode_id_t CFS_GenerateInodeID(void) {
    return next_inode_id++;
}

bool CFS_CreateDisk(const char *path, uint64_t size) {
    FILE* disk = fopen(path, "wb+");
    
    void* data = malloc(size);
    if (!data) {
        return false;
    }

    fwrite(&data, size, 1, disk);
    fclose(disk);
    return true;
}

void* CFS_OpenDisk(const char* path) {
    // Open the disk image and verify it exists
    FILE* image = fopen(path, "rb+");
    if (!image) {
        return NULL;
    }

    // Determine the length of the file
    fseek(image, 0, SEEK_END);
    long size = ftell(image);
    rewind(image);

    // Create a pool of memory for the data to go into and read the data from the image into the pool
    void* handle = malloc(size);
    if (!handle) {
        return NULL;
    }
    fread(handle, size, 1, image);

    // Close the image and return
    fclose(image);
    return handle;
}

bool CFS_CheckFilesystem(void* handle) {
    cfs_superblock_t* superblock = (cfs_superblock_t*)handle;
    if (superblock->magic != CFS_MAGIC) {
        return false;
    }

    return true;
}

bool CFS_InitializeFilesystem(const char* path) {
    // Open the disk image and verify it exists
    FILE* image = fopen(path, "rb+");
    if (!image) {
        return false;
    }

    fseek(image, 0, SEEK_END);
    long size = ftell(image);
    rewind(image);


    /*
        Superblock
    */
    cfs_superblock_t superblock = {0};
    superblock.magic = CFS_MAGIC;
    superblock.version = CFS_VERSION;
    memcpy(superblock.reserved, 0, sizeof(superblock.reserved));

    uint64_t total_blocks = (size + BLOCK_SIZE - 1) / BLOCK_SIZE;
    superblock.total_blocks = total_blocks;

    uint64_t total_inodes = (size + sizeof(cfs_inode_t) - 1) / sizeof(cfs_inode_t);
    superblock.total_inodes = total_inodes;

    fseek(image, 1024, SEEK_SET);
    fwrite(&superblock, sizeof(cfs_superblock_t), 1, image);

    /*
        Root Inode
    */
    cfs_inode_t root_inode = {0};
    root_inode.id = CFS_GenerateInodeID();

    fclose(image);
    return true;
}

void CFS_CloseDisk(void *handle) {
    free(handle);
}
