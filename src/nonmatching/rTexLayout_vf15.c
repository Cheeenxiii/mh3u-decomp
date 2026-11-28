/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_87150c(void *, s32);

void rTexLayout_vf15(void *arg0)
{
    func_87150c((u8 *)arg0 + 0x60, 1);
    func_87150c((u8 *)arg0 + 0x74, 1);
    *(f32 *)((u8 *)arg0 + 0x8c) = 0.0f;
    *(f32 *)((u8 *)arg0 + 0x90) = 0.0f;
    *(f32 *)((u8 *)arg0 + 0x94) = 0.0f;
    *(f32 *)((u8 *)arg0 + 0x88) = 0.0f;
}
