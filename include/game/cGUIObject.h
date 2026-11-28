#ifndef MH3U_GAME_CGUIOBJECT_H
#define MH3U_GAME_CGUIOBJECT_H

#include "mt/MtObject.h"

/* cGUIObject: 0x98 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct cGUIObject {
    MtObject base; /* 0x000 */
    s32 field_004; /* 0x004 n=1 */
    s32 field_008; /* 0x008 n=1 */
    f32 field_00C; /* 0x00C n=1 */
    f32 field_010; /* 0x010 n=7 addr-taken */
    f32 field_014; /* 0x014 n=7 */
    f32 field_018; /* 0x018 n=7 */
    f32 field_01C; /* 0x01C n=6 */
    f32 field_020; /* 0x020 n=6 */
    f32 field_024; /* 0x024 n=6 */
    f32 field_028; /* 0x028 n=6 */
    f32 field_02C; /* 0x02C n=5 */
    f32 field_030; /* 0x030 n=6 */
    f32 field_034; /* 0x034 n=6 */
    f32 field_038; /* 0x038 n=6 */
    f32 field_03C; /* 0x03C n=5 */
    f32 field_040; /* 0x040 n=6 */
    f32 field_044; /* 0x044 n=6 */
    f32 field_048; /* 0x048 n=6 */
    f32 field_04C; /* 0x04C n=5 */
    u8 unk_050[0x10];
    u32 mId; /* 0x060 */
    u8 unk_064[0x4];
    s32 field_068; /* 0x068 n=11 */
    f32 field_06C; /* 0x06C n=1 */
    u8 unk_070[0x8];
    s32 field_078; /* 0x078 n=9 */
    void *field_07C; /* 0x07C n=12 */
    u8 unk_080[0x4];
    void *field_084; /* 0x084 n=4 */
    s32 field_088; /* 0x088 n=1 */
    void *field_08C; /* 0x08C n=4 */
    void *field_090; /* 0x090 n=2 */
    u8 unk_094[0x4];
} cGUIObject;
typedef char cGUIObject_size_check[sizeof(cGUIObject) == 0x98 ? 1 : -1];

#endif
