#ifndef MH3U_GAME_RLTSOUNDSOURCE_H
#define MH3U_GAME_RLTSOUNDSOURCE_H

#include "game/cResource.h"

/* rLtSoundSource: 0xB8 bytes, parent cResource. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct rLtSoundSource {
    cResource base; /* 0x000 */
    u32 Channels; /* 0x060 */
    u32 BitPerSample; /* 0x064 */
    u32 BitRate; /* 0x068 */
    u32 SampleRate; /* 0x06C */
    f32 Duration; /* 0x070 */
    u32 Format; /* 0x074 */
    u8 unk_078[0x4];
    u32 Samples; /* 0x07C */
    u8 unk_080[0xC];
    u32 MarkerNum; /* 0x08C */
    u8 unk_090[0x28];
} rLtSoundSource;
typedef char rLtSoundSource_size_check[sizeof(rLtSoundSource) == 0xB8 ? 1 : -1];

#endif
