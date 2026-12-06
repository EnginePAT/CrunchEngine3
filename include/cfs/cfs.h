#ifndef CFS_H
#define CFS_H

#include <stdint.h>

typedef struct cfs_superblock_t {
    uint32_t magic;
    uint16_t version;

    uint64_t total_blocks;
    uint64_t total_inodes;
    uint64_t free_blocks;       // Used blocks = total_blocks - free_blocks
    uint64_t free_inodes;       // Used inodes = total_inodes - free_inodes

    uint8_t reserved[26];       // Set of 0s at the end of the superblock. Basically padding. Should pad the superblock to exactly 64 bytes
} cfs_superblock_t;

#endif      // CFS_H
