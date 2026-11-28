#ifndef MH3U_GAME_SID_IDBASE_H
#define MH3U_GAME_SID_IDBASE_H

#include "mt/MtObject.h"

/* sID::IDBase: 0x58 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct sID_IDBase {
    MtObject base; /* 0x000 */
    f32 field_004; /* 0x004 n=27 */
    s32 field_008; /* 0x008 n=11 */
    s32 field_00C; /* 0x00C n=11 */
    u8 unk_010[0x4];
    s32 field_014; /* 0x014 n=3 */
    u8 unk_018[0x18];
    s32 field_030; /* 0x030 n=1 */
    s32 field_034; /* 0x034 n=2 */
    s32 field_038; /* 0x038 n=2 */
    u8 field_03C; /* 0x03C n=1 */
    u8 unk_03D[0x3];
    void *field_040; /* 0x040 n=2 */
    u8 unk_044[0xC];
    s32 field_050; /* 0x050 n=2 */
    s32 field_054; /* 0x054 n=9 addr-taken */
} sID_IDBase;
typedef char sID_IDBase_size_check[sizeof(sID_IDBase) == 0x58 ? 1 : -1];

#endif
