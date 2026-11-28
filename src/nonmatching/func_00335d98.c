/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    u8 pad0[0x224];
    u32 unk224;
    u32 unk228;
    u8 pad22C[0x230 - 0x22C];
    u32 unk230;
    u32 unk234;
    f32 unk238;
} UnkStruct;

extern u32 *lbl_00335DE0;

void func_00335d98(u32 r0, u32 r1, u32 r2, s32 r3)
{
    UnkStruct *p;
    u32 *q;

    q = lbl_00335DE0;
    p = (UnkStruct *)func_00335d98_helper(*q);
    if (p == 0)
    {
        return;
    }
    p->unk230 = r0;
    p->unk234 = r1;
    p->unk228 = r2;
    p->unk238 = (f32)r3;
    q = lbl_00335DE0;
    func_00335d98_helper2(*q);
}
