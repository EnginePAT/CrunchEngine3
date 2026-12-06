#ifndef CFS_MACROS_H
#define CFS_MACROS_H

/*
    This file just defines the macros for CFS.
    Basically, it just defines things like:
        - magic
        - version
        - maximum blocks/inodes
        - block size
        - etc...
*/

#define CFS_MAGIC       0x43534653u                 // "CSFS"
#define CFS_VERSION     0x0001

#define BLOCK_SIZE      1024                        // 1024 bytes per block


#endif      // CFS_MACROS_H
