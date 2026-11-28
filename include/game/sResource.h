#ifndef MH3U_GAME_SRESOURCE_H
#define MH3U_GAME_SRESOURCE_H

#include "game/cSystem.h"

/* sResource: 0x94C8 bytes, parent cSystem. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct sResource {
    cSystem base; /* 0x000 */
    u8 unk_014[0x1004];
    char * mRootDirectory; /* 0x1018 */
    char * mResourcePath; /* 0x101C */
    char * mNativePath; /* 0x1020 */
    char * mResourceFolder; /* 0x1024 */
    char * mNativeFolder; /* 0x1028 */
    u8 unk_102C[0x8004];
    u8 mOptimizeEnable; /* 0x9030 */
    u8 mBuildComplete; /* 0x9031 */
    u8 unk_9032[0x3];
    u8 mAutoUpdate; /* 0x9035 */
    u8 unk_9036[0x1E];
    u32 mLoaderWaitTime; /* 0x9054 */
    u32 mLoaderActiveTime; /* 0x9058 */
    u8 unk_905C[0x46C];
} sResource;
typedef char sResource_size_check[sizeof(sResource) == 0x94C8 ? 1 : -1];

#endif
