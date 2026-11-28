/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void copyFrom_0051de54(void *r0, u8 *r1)
{
    if (r1 != 0) {
        *(s32 *)((u8 *)r0 + 0x58) = (s32)*(f32 *)(r1 + 0xa8);
        *(s32 *)((u8 *)r0 + 0x5c) = (s32)*(f32 *)(r1 + 0xac);
        *(u32 *)((u8 *)r0 + 0x60) = *(u32 *)(r1 + 0xb8);
        *(u32 *)((u8 *)r0 + 0x64) = *(u32 *)(r1 + 0xbc);
        *(f32 *)((u8 *)r0 + 0x78) = *(f32 *)(r1 + 0xd0) * 0.5f;
    }
}
