#ifndef MH3U_MT_MTALLOCATOR_H
#define MH3U_MT_MTALLOCATOR_H

#include "mt/MtObject.h"

/* MtAllocator: 0x4C bytes, parent MtObject. Named fields come from the MT reflection data;
   the others are not known yet.
   field_XXX: type and offset deduced from the code that accesses them (n = number of functions). */
typedef struct MtAllocator {
    MtObject base; /* 0x000 */
    u32 mUsedSize; /* 0x004 */
    u32 mMaxUsedSize; /* 0x008 */
    u32 mTotalSize; /* 0x00C */
    u8 unk_010[0xC];
    s32 field_01C; /* 0x01C n=1 */
    u8 unk_020[0x4];
    void *field_024; /* 0x024 n=2 */
    u8 unk_028[0x4];
    u8 unk_02C[0x8]; /* 0x02C sub-object (address taken) */
    u16 mType; /* 0x034 */
    u16 mAttr; /* 0x036 */
    u8 unk_038[0x8];
    s32 field_040; /* 0x040 n=2 */
    s32 field_044; /* 0x044 n=8 */
    s32 field_048; /* 0x048 n=3 */
} MtAllocator;
typedef char MtAllocator_size_check[sizeof(MtAllocator) == 0x4C ? 1 : -1];

#endif
