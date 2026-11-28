#ifndef MH3U_GAME_CSYSTEM_H
#define MH3U_GAME_CSYSTEM_H

#include "mt/MtObject.h"

/* cSystem: 0x14 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct cSystem {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4]; /* 0x004 sub-object (address taken) */
    s32 field_008; /* 0x008 n=6 */
    s32 field_00C; /* 0x00C n=7 */
    s8 field_010; /* 0x010 n=6 */
    u8 mActive; /* 0x011 */
    u8 field_012; /* 0x012 n=1 */
    u8 field_013; /* 0x013 n=1 */
} cSystem;
typedef char cSystem_size_check[sizeof(cSystem) == 0x14 ? 1 : -1];

#endif
