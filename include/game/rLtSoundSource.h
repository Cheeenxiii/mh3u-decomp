#ifndef MH3U_GAME_RLTSOUNDSOURCE_H
#define MH3U_GAME_RLTSOUNDSOURCE_H

#include "game/cResource.h"

/* rLtSoundSource: 0xB8 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct rLtSoundSource {
    cResource base; /* 0x000 */
    u32 Channels; /* 0x060 */
    u32 BitPerSample; /* 0x064 */
    u32 BitRate; /* 0x068 */
    u32 SampleRate; /* 0x06C */
    f32 Duration; /* 0x070 */
    u32 Format; /* 0x074 */
    s32 field_078; /* 0x078 n=7 */
    u32 Samples; /* 0x07C */
    s32 field_080; /* 0x080 n=5 */
    s32 field_084; /* 0x084 n=4 */
    s32 field_088; /* 0x088 n=1 */
    u32 MarkerNum; /* 0x08C */
    s32 field_090; /* 0x090 n=2 */
    s32 field_094; /* 0x094 n=7 */
    s32 field_098; /* 0x098 n=2 */
    s32 field_09C; /* 0x09C n=3 */
    u8 unk_0A0[0x4]; /* 0x0A0 sub-object (address taken) */
    s32 field_0A4; /* 0x0A4 n=2 */
    s32 field_0A8; /* 0x0A8 n=4 */
    void *field_0AC; /* 0x0AC n=5 */
    s32 field_0B0; /* 0x0B0 n=2 */
    u8 field_0B4; /* 0x0B4 n=3 */
    u8 unk_0B5[0x3];
} rLtSoundSource;
typedef char rLtSoundSource_size_check[sizeof(rLtSoundSource) == 0xB8 ? 1 : -1];

#endif
