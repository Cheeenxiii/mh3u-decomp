#ifndef MH3U_GAME_CPARTICLENODE_H
#define MH3U_GAME_CPARTICLENODE_H

#include "game/cParticleManager.h"

/* cParticleNode: 0x248 bytes, parent cParticleManager. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct cParticleNode {
    cParticleManager base; /* 0x000 */
    u8 unk_0A8[0x100];
    f32 field_1A8; /* 0x1A8 n=1 */
    f32 field_1AC; /* 0x1AC n=1 */
    f32 field_1B0; /* 0x1B0 n=1 */
    f32 field_1B4; /* 0x1B4 n=1 */
    f32 field_1B8; /* 0x1B8 n=1 */
    f32 field_1BC; /* 0x1BC n=1 */
    f32 field_1C0; /* 0x1C0 n=1 */
    f32 field_1C4; /* 0x1C4 n=1 */
    f32 field_1C8; /* 0x1C8 n=1 */
    f32 field_1CC; /* 0x1CC n=1 */
    f32 field_1D0; /* 0x1D0 n=1 */
    f32 field_1D4; /* 0x1D4 n=1 */
    s32 field_1D8; /* 0x1D8 n=1 */
    s32 field_1DC; /* 0x1DC n=1 */
    s32 field_1E0; /* 0x1E0 n=1 */
    s32 field_1E4; /* 0x1E4 n=1 */
    s32 field_1E8; /* 0x1E8 n=1 */
    s32 field_1EC; /* 0x1EC n=1 */
    s32 field_1F0; /* 0x1F0 n=6 also-narrow */
    f32 field_1F4; /* 0x1F4 n=2 */
    f32 field_1F8; /* 0x1F8 n=2 */
    f32 field_1FC; /* 0x1FC n=4 */
    f32 field_200; /* 0x200 n=1 */
    f32 field_204; /* 0x204 n=3 */
    s32 field_208; /* 0x208 n=4 */
    s32 field_20C; /* 0x20C n=4 */
    u16 field_210; /* 0x210 n=4 */
    u16 field_212; /* 0x212 n=3 */
    s32 field_214; /* 0x214 n=10 also-narrow */
    s32 field_218; /* 0x218 n=4 also-narrow */
    u16 field_21C; /* 0x21C n=5 */
    u8 unk_21E[0x2];
    s32 field_220; /* 0x220 n=3 also-narrow */
    u8 unk_224[0x24];
} cParticleNode;
typedef char cParticleNode_size_check[sizeof(cParticleNode) == 0x248 ? 1 : -1];

#endif
