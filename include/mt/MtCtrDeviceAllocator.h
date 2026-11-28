#ifndef MH3U_MT_MTCTRDEVICEALLOCATOR_H
#define MH3U_MT_MTCTRDEVICEALLOCATOR_H

#include "mt/MtCtrPhysicalAllocator.h"

/* MtCtrDeviceAllocator: 0x2B0 bytes, parent MtCtrPhysicalAllocator. Named fields come from the MT reflection data;
   the others are not known yet. */
typedef struct MtCtrDeviceAllocator {
    MtCtrPhysicalAllocator base; /* 0x000 */
    u8 unk_070[0x240];
} MtCtrDeviceAllocator;
typedef char MtCtrDeviceAllocator_size_check[sizeof(MtCtrDeviceAllocator) == 0x2B0 ? 1 : -1];

#endif
