#ifndef MH3U_GAME_RCOLLISIONHEIGHTFIELD_H
#define MH3U_GAME_RCOLLISIONHEIGHTFIELD_H

#include "game/cResource.h"

/* rCollisionHeightField: 0x88 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rCollisionHeightField {
    cResource base; /* 0x000 */
    u32 field_060; /* 0x060 */
    u32 field_064; /* 0x064 */
    u8 unk_068[0x8];
    u32 field_070; /* 0x070 */
    u8 unk_074[0x4];
    u32 field_078; /* 0x078 */
    u8 unk_07C[0x4];
    u32 field_080; /* 0x080 */
    u8 unk_084[0x4];
} rCollisionHeightField;
typedef char rCollisionHeightField_size_check[sizeof(rCollisionHeightField) == 0x88 ? 1 : -1];

#endif
