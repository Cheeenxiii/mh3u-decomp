#ifndef MH3U_GAME_CGUIINSTANCE_H
#define MH3U_GAME_CGUIINSTANCE_H

#include "mt/MtObject.h"

/* cGUIInstance: 0x90 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct cGUIInstance {
    MtObject base; /* 0x000 */
    u8 unk_004[0xC];
    f32 field_010; /* 0x010 n=1 addr-taken */
    f32 field_014; /* 0x014 n=1 */
    f32 field_018; /* 0x018 n=1 */
    f32 field_01C; /* 0x01C n=1 */
    f32 field_020; /* 0x020 n=1 */
    f32 field_024; /* 0x024 n=1 */
    f32 field_028; /* 0x028 n=1 */
    f32 field_02C; /* 0x02C n=1 */
    f32 field_030; /* 0x030 n=1 */
    f32 field_034; /* 0x034 n=1 */
    f32 field_038; /* 0x038 n=1 */
    f32 field_03C; /* 0x03C n=1 */
    f32 field_040; /* 0x040 n=1 */
    f32 field_044; /* 0x044 n=1 */
    f32 field_048; /* 0x048 n=2 */
    f32 field_04C; /* 0x04C n=1 */
    s32 field_050; /* 0x050 n=1 indexed */
    s32 field_054; /* 0x054 n=1 */
    s32 field_058; /* 0x058 n=1 */
    u8 unk_05C[0x4];
    void *field_060; /* 0x060 n=4 */
    s32 field_064; /* 0x064 n=2 */
    u32 mId; /* 0x068 */
    u8 unk_06C[0x4];
    s32 field_070; /* 0x070 n=14 */
    u8 unk_074[0x4];
    s32 field_078; /* 0x078 n=3 */
    void *field_07C; /* 0x07C n=3 */
    void *field_080; /* 0x080 n=5 */
    u8 unk_084[0x4];
    void *field_088; /* 0x088 n=3 */
    s32 field_08C; /* 0x08C n=8 */
} cGUIInstance;
typedef char cGUIInstance_size_check[sizeof(cGUIInstance) == 0x90 ? 1 : -1];

#endif
