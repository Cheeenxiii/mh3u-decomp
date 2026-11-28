#ifndef MH3U_MT_MTARRAY_H
#define MH3U_MT_MTARRAY_H

#include "mt/MtObject.h"

/* MtArray: 0x14 bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtArray {
    MtObject base; /* 0x000 */
    u32 mLength; /* 0x004 */
    u8 unk_008[0x4];
    u8 mAutoDelete; /* 0x00C */
    u8 unk_00D[0x7];
} MtArray;
typedef char MtArray_size_check[sizeof(MtArray) == 0x14 ? 1 : -1];

#endif
