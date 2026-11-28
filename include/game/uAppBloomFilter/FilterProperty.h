#ifndef MH3U_GAME_UAPPBLOOMFILTER_FILTERPROPERTY_H
#define MH3U_GAME_UAPPBLOOMFILTER_FILTERPROPERTY_H

#include "mt/MtObject.h"

/* uAppBloomFilter::FilterProperty: 0x20 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct uAppBloomFilter_FilterProperty {
    MtObject base; /* 0x000 */
    u8 unk_004[0x4];
    MtVector3 mBloomColor; /* 0x008 */
    f32 mThrethold; /* 0x018 */
    u32 mBlurCount; /* 0x01C */
} uAppBloomFilter_FilterProperty;
typedef char uAppBloomFilter_FilterProperty_size_check[sizeof(uAppBloomFilter_FilterProperty) == 0x20 ? 1 : -1];

#endif
