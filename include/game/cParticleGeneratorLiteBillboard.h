#ifndef MH3U_GAME_CPARTICLEGENERATORLITEBILLBOARD_H
#define MH3U_GAME_CPARTICLEGENERATORLITEBILLBOARD_H

#include "game/cParticleGenerator.h"

/* cParticleGeneratorLiteBillboard_p014: what cParticleManager.field at 0x014 points to when the object is a cParticleGeneratorLiteBillboard (seen in 11 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct cParticleGeneratorLiteBillboard_p014 {
    u8 unk_000[0x30];
    f32 field_030; /* 0x030 n=11 */
    f32 field_034; /* 0x034 n=11 */
    f32 field_038; /* 0x038 n=11 */
} cParticleGeneratorLiteBillboard_p014;

/* cParticleGeneratorLiteBillboard_p030: what cParticleManager.field at 0x030 points to when the object is a cParticleGeneratorLiteBillboard (seen in 23 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct cParticleGeneratorLiteBillboard_p030 {
    s32 field_000; /* 0x000 n=1 */
    u8 unk_004[0x8];
    s32 field_00C; /* 0x00C n=14 */
    u8 unk_010[0x4];
    s32 field_014; /* 0x014 n=1 */
    s32 field_018; /* 0x018 n=1 */
    u8 unk_01C[0x20];
    s32 field_03C; /* 0x03C n=15 */
    s32 field_040; /* 0x040 n=2 */
    s32 field_044; /* 0x044 n=1 */
    s32 field_048; /* 0x048 n=1 */
    s32 field_04C; /* 0x04C n=1 */
    u8 unk_050[0x10];
    f32 field_060; /* 0x060 n=2 */
    f32 field_064; /* 0x064 n=2 */
    u8 unk_068[0x108];
    f32 field_170; /* 0x170 n=9 */
    f32 field_174; /* 0x174 n=8 */
    f32 field_178; /* 0x178 n=1 */
    f32 field_17C; /* 0x17C n=1 */
    u8 unk_180[0x10];
    f32 field_190; /* 0x190 n=1 */
    s32 field_194; /* 0x194 n=1 */
} cParticleGeneratorLiteBillboard_p030;

/* cParticleGeneratorLiteBillboard_p0A8: what cParticleGenerator.field at 0x0A8 points to when the object is a cParticleGeneratorLiteBillboard (seen in 19 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct cParticleGeneratorLiteBillboard_p0A8 {
    u8 unk_000[0x4];
    s32 field_004; /* 0x004 n=19 */
    s32 field_008; /* 0x008 n=19 */
    s32 field_00C; /* 0x00C n=1 */
    s32 field_010; /* 0x010 n=1 */
    u8 unk_014[0x54];
    s32 field_068; /* 0x068 n=1 */
    u8 unk_06C[0x2C];
    s32 field_098; /* 0x098 n=1 */
    u8 unk_09C[0x4];
    f32 field_0A0; /* 0x0A0 n=1 */
    f32 field_0A4; /* 0x0A4 n=1 */
} cParticleGeneratorLiteBillboard_p0A8;

/* cParticleGeneratorLiteBillboard: 0x1C0 bytes, parent cParticleGenerator. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct cParticleGeneratorLiteBillboard {
    cParticleGenerator base; /* 0x000 */
} cParticleGeneratorLiteBillboard;
typedef char cParticleGeneratorLiteBillboard_size_check[sizeof(cParticleGeneratorLiteBillboard) == 0x1C0 ? 1 : -1];

#endif
