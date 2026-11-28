#ifndef MH3U_GAME_UAPPBLOOMFILTER_H
#define MH3U_GAME_UAPPBLOOMFILTER_H

#include "game/uBloomFilter.h"

/* uAppBloomFilter: 0x1C0 bytes, parent uBloomFilter. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uAppBloomFilter {
    uBloomFilter base; /* 0x000 */
    u8 unk_180[0x40];
} uAppBloomFilter;
typedef char uAppBloomFilter_size_check[sizeof(uAppBloomFilter) == 0x1C0 ? 1 : -1];

#endif
