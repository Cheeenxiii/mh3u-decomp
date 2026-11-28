#ifndef MH3U_GAME_CPARTICLEMANAGER_H
#define MH3U_GAME_CPARTICLEMANAGER_H

#include "mt/MtObject.h"

/* cParticleManager: 0xA8 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct cParticleManager {
    MtObject base; /* 0x000 */
    void *field_004; /* 0x004 n=82 */
    u8 unk_008[0x4];
    s32 field_00C; /* 0x00C n=17 */
    u16 field_010; /* 0x010 n=2 */
    u16 field_012; /* 0x012 n=2 */
    void *field_014; /* 0x014 n=50 */
    u8 unk_018[0x2];
    u16 field_01A; /* 0x01A n=2 */
    s32 field_01C; /* 0x01C n=1 */
    void *field_020; /* 0x020 n=51 */
    void *field_024; /* 0x024 n=41 */
    void *field_028; /* 0x028 n=5 */
    void *field_02C; /* 0x02C n=18 */
    void *field_030; /* 0x030 n=118 */
    void *field_034; /* 0x034 n=3 */
    void *field_038; /* 0x038 n=19 */
    s32 field_03C; /* 0x03C n=57 also-narrow */
    u8 unk_040[0x1];
    u8 field_041; /* 0x041 n=1 */
    u8 field_042; /* 0x042 n=19 */
    u8 field_043; /* 0x043 n=8 */
    s32 field_044; /* 0x044 n=18 */
    s32 field_048; /* 0x048 n=21 */
    s32 field_04C; /* 0x04C n=9 */
    u8 unk_050[0x8];
    s32 field_058; /* 0x058 n=2 */
    s32 field_05C; /* 0x05C n=2 */
    s32 field_060; /* 0x060 n=2 */
    f32 field_064; /* 0x064 n=1 */
    s32 field_068; /* 0x068 n=2 */
    s32 field_06C; /* 0x06C n=2 */
    s32 field_070; /* 0x070 n=2 */
    f32 field_074; /* 0x074 n=1 */
    s32 field_078; /* 0x078 n=2 */
    s32 field_07C; /* 0x07C n=2 */
    s32 field_080; /* 0x080 n=4 */
    s32 field_084; /* 0x084 n=5 */
    s32 field_088; /* 0x088 n=9 */
    s32 field_08C; /* 0x08C n=1 */
    f32 field_090; /* 0x090 n=17 */
    s32 field_094; /* 0x094 n=15 */
    s32 field_098; /* 0x098 n=4 */
    u8 unk_09C[0xC];
} cParticleManager;
typedef char cParticleManager_size_check[sizeof(cParticleManager) == 0xA8 ? 1 : -1];

#endif
