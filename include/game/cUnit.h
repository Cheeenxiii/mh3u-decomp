#ifndef MH3U_GAME_CUNIT_H
#define MH3U_GAME_CUNIT_H

#include "mt/MtObject.h"

/* cUnit: 0x30 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct cUnit {
    MtObject base; /* 0x000 */
    u32 mUnitFlags; /* 0x004 packed bits: low 3 = unit state (mBeFlag), then move line / draw / trans modes */
    void *field_008; /* 0x008 n=62 */
    s32 field_00C; /* 0x00C n=53 */
    s32 field_010; /* 0x010 n=49 */
    f32 mDeltaTime; /* 0x014 */
    u64 mUnitGroup; /* 0x018 */
    u8 unk_020[0x4];
    s32 field_024; /* 0x024 n=2 */
    u32 mRno; /* 0x028 */
    u32 mUnitParam; /* 0x02C */
} cUnit;
typedef char cUnit_size_check[sizeof(cUnit) == 0x30 ? 1 : -1];

#endif
