/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uEm025.h"

/* updateRno */
void func_006af164(uEm025 *this, s32 param_2)
{
    u32 *p;
    u8 c;
    u16 u;
    f32 f4, f5;

    if (param_2 == 1) {
        func_00833af4(this);
    }
    p = *(u32 **)((u8 *)this + 0x1a48);
    c = *(u8 *)((u8 *)p + 5);
    if (c == 0) {
        *(u8 *)((u8 *)p + 5) = 1;
        func_0082fe88(this, 0);
        return;
    }
    if (c != 1) {
        return;
    }
    u = func_0083cbf4(this);
    if (u == 0) {
        f4 = *(f32 *)((u8 *)p + 0x28);
        f5 = **(f32 **)((u8 *)p + 0x30);
        *(f32 *)((u8 *)p + 0x2c) = f4;
        *(f32 *)((u8 *)p + 0x28) = f4 - f5;
        if ((s32)f4 > 0) {
            return;
        }
    }
    if (param_2 == 1) {
        /* fall through to default with r6==1 path handled below */
    }
    func_0082d1cc(this);
    return;
}
