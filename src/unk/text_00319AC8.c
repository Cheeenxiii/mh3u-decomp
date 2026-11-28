#include "types.h"

u32 swapEndian32_00319ad8(u32 x) { u32 r = (x >> 24); r |= (x >> 8) & 0xff00; r |= (x << 8) & 0xff0000; r |= (x << 24); return r; }

s32 swap16(u32 arg0) {
    return (0xFF00 & (arg0 << 8)) | (arg0 >> 8);
}

