#ifndef MH3U_GAME_USCROLLCOLLISIONGEOMETRY_H
#define MH3U_GAME_USCROLLCOLLISIONGEOMETRY_H

#include "game/uScrollCollision.h"

/* uScrollCollisionGeometry: 0x100 bytes, parent uScrollCollision. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uScrollCollisionGeometry {
    uScrollCollision base; /* 0x000 */
    void * mpOwner; /* 0x030 */
    void * mpPlusData; /* 0x034 */
    u8 unk_038[0x3C];
    u32 ScrollType; /* 0x074 */
    u8 unk_078[0x30];
    MtMatrix44 mReserveMatrix; /* 0x0A8 */
    u8 mFlgReserveResetSet; /* 0x0E8 */
    u8 mFlgReserveMatrixSet; /* 0x0E9 */
    u8 unk_0EA[0x1];
    u8 mFlgAutoSyncEnableMove; /* 0x0EB */
    u8 unk_0EC[0x8];
    u8 mFlgAlwayUpdate; /* 0x0F4 */
    u8 mFlgUpdateOnce; /* 0x0F5 */
    u8 mFlgStopSet; /* 0x0F6 */
    u8 mFlgEnableOwner; /* 0x0F7 */
    u8 unk_0F8[0x2];
    u8 mFlgStopSetControl; /* 0x0FA */
    u8 unk_0FB[0x5];
} uScrollCollisionGeometry;
typedef char uScrollCollisionGeometry_size_check[sizeof(uScrollCollisionGeometry) == 0x100 ? 1 : -1];

#endif
