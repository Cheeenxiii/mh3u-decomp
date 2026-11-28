#ifndef MH3U_GAME_CGRIDCOLLISION_H
#define MH3U_GAME_CGRIDCOLLISION_H

#include "mt/MtObject.h"

/* cGridCollision: 0x90 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct cGridCollision {
    MtObject base; /* 0x000 */
    u32 mMagic; /* 0x004 */
    u32 mVersion; /* 0x008 */
    u8 unk_00C[0x2C];
    MtVector3 mGridSize; /* 0x038 */
    MtVector3 mGridSizeInv; /* 0x048 */
    MtVector3 mOffset; /* 0x058 */
    u16 mGridNumX; /* 0x068 */
    u8 unk_06A[0x2];
    u16 mGridNumZ; /* 0x06C */
    u8 unk_06E[0x12];
    u8 mCellMode; /* 0x080 */
    u8 unk_081[0xF];
} cGridCollision;
typedef char cGridCollision_size_check[sizeof(cGridCollision) == 0x90 ? 1 : -1];

#endif
