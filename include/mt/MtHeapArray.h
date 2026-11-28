#ifndef MH3U_MT_MTHEAPARRAY_H
#define MH3U_MT_MTHEAPARRAY_H

#include "mt/MtArray.h"

/* MtHeapArray: 0x14 bytes, parent MtArray. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtHeapArray {
    MtArray base; /* 0x000 */
} MtHeapArray;
typedef char MtHeapArray_size_check[sizeof(MtHeapArray) == 0x14 ? 1 : -1];

#endif
