/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x6a8];
    f32 unk6a8;
    u8 pad6ac[0x6c4 - 0x6ac];
    f32 unk6c4;
    f32 unk6c8;
} unk_struct;

void func_009090f0(void)
{
    unk_struct *r0;
    f32 s0;

    r0 = *(unk_struct **)0xd5c;
    s0 = r0->unk6a8;
    r0->unk6c8 = s0;
    r0->unk6c4 = s0;
}
