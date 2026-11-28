#ifndef MH3U_GAME_CPARTICLEGENERATOR_H
#define MH3U_GAME_CPARTICLEGENERATOR_H

#include "game/cParticleManager.h"

/* cParticleGenerator_p004: what cParticleManager.field at 0x004 points to when the object is a cParticleGenerator (seen in 10 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct cParticleGenerator_p004 {
    u8 unk_000[0xF0];
    s32 field_0F0; /* 0x0F0 n=2 */
    u8 unk_0F4[0x24];
    s32 field_118; /* 0x118 n=3 */
    u8 unk_11C[0x94];
    f32 field_1B0; /* 0x1B0 n=1 */
    u8 unk_1B4[0x8];
    f32 field_1BC; /* 0x1BC n=4 */
} cParticleGenerator_p004;

/* cParticleGenerator_p014: what cParticleManager.field at 0x014 points to when the object is a cParticleGenerator (seen in 12 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct cParticleGenerator_p014 {
    f32 field_000; /* 0x000 n=3 */
    f32 field_004; /* 0x004 n=3 */
    f32 field_008; /* 0x008 n=4 */
    u8 unk_00C[0x4];
    f32 field_010; /* 0x010 n=4 */
    f32 field_014; /* 0x014 n=4 */
    f32 field_018; /* 0x018 n=4 */
    u8 unk_01C[0x4];
    f32 field_020; /* 0x020 n=4 */
    f32 field_024; /* 0x024 n=4 */
    f32 field_028; /* 0x028 n=4 */
    u8 unk_02C[0x4];
    f32 field_030; /* 0x030 n=3 */
    f32 field_034; /* 0x034 n=3 */
    f32 field_038; /* 0x038 n=3 */
    u8 unk_03C[0x34];
    f32 field_070; /* 0x070 n=1 */
    f32 field_074; /* 0x074 n=1 */
    f32 field_078; /* 0x078 n=1 */
    u8 unk_07C[0x10];
    s32 field_08C; /* 0x08C n=1 */
    u8 unk_090[0x30];
    f32 field_0C0; /* 0x0C0 n=1 */
    f32 field_0C4; /* 0x0C4 n=1 */
    f32 field_0C8; /* 0x0C8 n=1 */
    u8 unk_0CC[0x14];
    f32 field_0E0; /* 0x0E0 n=1 */
    f32 field_0E4; /* 0x0E4 n=5 */
    f32 field_0E8; /* 0x0E8 n=1 */
    u8 unk_0EC[0x10];
    f32 field_0FC; /* 0x0FC n=1 */
    u8 unk_100[0xC];
    s32 field_10C; /* 0x10C n=1 */
    s32 field_110; /* 0x110 n=2 */
    u8 unk_114[0x8];
    s32 field_11C; /* 0x11C n=1 */
} cParticleGenerator_p014;

/* cParticleGenerator_p024: what cParticleManager.field at 0x024 points to when the object is a cParticleGenerator (seen in 10 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct cParticleGenerator_p024 {
    u8 unk_000[0x10];
    s32 field_010; /* 0x010 n=1 */
    u8 unk_014[0x8];
    s32 field_01C; /* 0x01C n=10 */
    s32 field_020; /* 0x020 n=1 */
} cParticleGenerator_p024;

/* cParticleGenerator_p038: what cParticleManager.field at 0x038 points to when the object is a cParticleGenerator (seen in 13 functions).
   Deduced from code; the real size is not known (the struct stops at the last field seen). */
typedef struct cParticleGenerator_p038 {
    s32 field_000; /* 0x000 n=3 */
    s32 field_004; /* 0x004 n=2 */
    u8 unk_008[0x20];
    f32 field_028; /* 0x028 n=1 */
    f32 field_02C; /* 0x02C n=1 */
    f32 field_030; /* 0x030 n=1 */
    f32 field_034; /* 0x034 n=1 */
    s32 field_038; /* 0x038 n=7 */
    s32 field_03C; /* 0x03C n=2 */
    s32 field_040; /* 0x040 n=6 */
    f32 field_044; /* 0x044 n=1 */
    u8 unk_048[0x20];
    f32 field_068; /* 0x068 n=1 */
    f32 field_06C; /* 0x06C n=1 */
    f32 field_070; /* 0x070 n=2 */
    f32 field_074; /* 0x074 n=1 */
    f32 field_078; /* 0x078 n=2 */
    f32 field_07C; /* 0x07C n=1 */
    u8 unk_080[0x24];
    s32 field_0A4; /* 0x0A4 n=1 */
} cParticleGenerator_p038;

/* cParticleGenerator: 0x1C0 bytes, parent cParticleManager. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct cParticleGenerator {
    cParticleManager base; /* 0x000 */
    void *field_0A8; /* 0x0A8 n=52 */
    void *field_0AC; /* 0x0AC n=2 */
    void *field_0B0; /* 0x0B0 n=2 */
    s32 field_0B4; /* 0x0B4 n=2 */
    s32 field_0B8; /* 0x0B8 n=4 */
    s32 field_0BC; /* 0x0BC n=16 */
    s32 field_0C0; /* 0x0C0 n=23 */
    s32 field_0C4; /* 0x0C4 n=32 */
    s32 field_0C8; /* 0x0C8 n=21 */
    s32 field_0CC; /* 0x0CC n=21 also-narrow */
    s32 field_0D0; /* 0x0D0 n=32 */
    s32 field_0D4; /* 0x0D4 n=39 */
    s32 field_0D8; /* 0x0D8 n=6 also-narrow */
    u16 field_0DC; /* 0x0DC n=2 */
    u8 field_0DE; /* 0x0DE n=1 */
    u8 field_0DF; /* 0x0DF n=1 */
    s32 field_0E0; /* 0x0E0 n=24 also-narrow */
    s32 field_0E4; /* 0x0E4 n=29 */
    void *field_0E8; /* 0x0E8 n=2 */
    s32 field_0EC; /* 0x0EC n=15 */
    f32 field_0F0; /* 0x0F0 n=2 */
    f32 field_0F4; /* 0x0F4 n=18 */
    f32 field_0F8; /* 0x0F8 n=3 */
    f32 field_0FC; /* 0x0FC n=3 */
    f32 field_100; /* 0x100 n=3 */
    f32 field_104; /* 0x104 n=1 */
    f32 field_108; /* 0x108 n=3 */
    f32 field_10C; /* 0x10C n=3 */
    f32 field_110; /* 0x110 n=3 */
    f32 field_114; /* 0x114 n=1 */
    f32 field_118; /* 0x118 n=3 */
    f32 field_11C; /* 0x11C n=3 addr-taken */
    f32 field_120; /* 0x120 n=3 */
    f32 field_124; /* 0x124 n=1 */
    s32 field_128; /* 0x128 n=1 */
    s32 field_12C; /* 0x12C n=1 */
    s32 field_130; /* 0x130 n=1 */
    s32 field_134; /* 0x134 n=1 */
    f32 field_138; /* 0x138 n=1 */
    f32 field_13C; /* 0x13C n=1 */
    f32 field_140; /* 0x140 n=1 */
    f32 field_144; /* 0x144 n=1 */
    s32 field_148; /* 0x148 n=1 */
    s32 field_14C; /* 0x14C n=1 */
    s32 field_150; /* 0x150 n=1 */
    f32 field_154; /* 0x154 n=1 */
    f32 field_158; /* 0x158 n=1 */
    f32 field_15C; /* 0x15C n=1 */
    f32 field_160; /* 0x160 n=1 */
    u8 unk_164[0x4];
    s32 field_168; /* 0x168 n=17 */
    s32 field_16C; /* 0x16C n=9 */
    s32 field_170; /* 0x170 n=7 */
    s32 field_174; /* 0x174 n=7 */
    s32 field_178; /* 0x178 n=9 */
    s32 field_17C; /* 0x17C n=7 */
    f32 field_180; /* 0x180 n=1 */
    f32 field_184; /* 0x184 n=1 */
    s32 field_188; /* 0x188 n=1 */
    u8 field_18C; /* 0x18C n=20 */
    u8 unk_18D[0x3];
    s32 field_190; /* 0x190 n=4 */
    s32 field_194; /* 0x194 n=4 */
    u8 unk_198[0x8];
    u16 field_1A0; /* 0x1A0 n=2 */
    u8 unk_1A2[0x2];
    f32 field_1A4; /* 0x1A4 n=3 */
    s32 field_1A8; /* 0x1A8 n=1 */
    s32 field_1AC; /* 0x1AC n=13 */
    void *field_1B0; /* 0x1B0 n=13 */
    u8 unk_1B4[0x8];
    u8 field_1BC; /* 0x1BC n=1 */
    u8 field_1BD; /* 0x1BD n=1 */
    u8 unk_1BE[0x2];
} cParticleGenerator;
typedef char cParticleGenerator_size_check[sizeof(cParticleGenerator) == 0x1C0 ? 1 : -1];

#endif
