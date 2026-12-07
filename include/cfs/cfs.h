#ifndef CFS_H
#define CFS_H

#include <stdint.h>

typedef struct cfs_superblock {
    uint32_t magic;
    uint16_t version;

    uint64_t total_blocks;
    uint64_t total_inodes;
    uint64_t free_blocks;       // Used blocks = total_blocks - free_blocks
    uint64_t free_inodes;       // Used inodes = total_inodes - free_inodes

    uint8_t reserved[26];       // Set of 0s at the end of the superblock. Basically padding. Should pad the superblock to exactly 64 bytes
} __attribute__((packed)) cfs_superblock_t;

typedef struct cfs_inode {
    uint64_t id;                // Unique inode identifier

    uint64_t size;              // File size in bytes
    uint64_t created;           // Creation timestamp
    uint64_t modified;          // Last modification timestamp
    uint64_t accessed;          // Last accessed timestamp
    
    uint32_t permissions;       // Read/write/execute permissions
    uint32_t flags;             // File attributes and inode flags

    uint32_t link_count;        // Number of directory references
    uint32_t block_count;       // Number of allocated data blocks

    uint64_t direct_blocks[12]; // Direct data block addresses
    uint64_t indirect_block;    // Single indirect block
    uint64_t double_indirect;   // Double indirect block

    uint8_t reserved[16];       // Reserved for future use
} __attribute__((packed)) cfs_inode_t;

typedef struct cfs_dirent {
    uint64_t id;                // Unique inode indentifier
    char name[256];             // Directory name
} __attribute__((packed)) cfs_dirent_t;

#endif      // CFS_H
