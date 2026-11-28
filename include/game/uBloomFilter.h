#ifndef MH3U_GAME_UBLOOMFILTER_H
#define MH3U_GAME_UBLOOMFILTER_H

#include "game/uFilter.h"

/* uBloomFilter: 0x180 bytes, parent uFilter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uBloomFilter {
    uFilter base; /* 0x000 */
    void * mpQScene_0__0_; /* 0x038 */
    u8 unk_03C[0x4];
    void * mpQScene_1__0_; /* 0x040 */
    u8 unk_044[0x4];
    void * mpQScene_2__0_; /* 0x048 */
    u8 unk_04C[0x20];
    u32 mBlurCount; /* 0x06C */
    u8 unk_070[0x110];
} uBloomFilter;
typedef char uBloomFilter_size_check[sizeof(uBloomFilter) == 0x180 ? 1 : -1];

#endif
