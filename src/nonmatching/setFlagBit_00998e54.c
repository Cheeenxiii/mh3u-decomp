/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void setFlagBit_00998e54(u8 *arg0, s32 arg1) {
    u8 *ptr;
    s32 offset;
    u16 val;

    offset = (arg1 + ((u32) (arg1 >> 0x1F) >> 0x1C)) >> 4;
    ptr = (u8 *)((*(s32 *)(arg0 + 0x14)) + offset * 2);
    ptr = ptr + 0x5E00 + 0x46;
    val = *(u16 *)ptr;
    val = (u16) ((1 << (arg1 & 0xF)) | val);
    *(u16 *)ptr = val;
}
