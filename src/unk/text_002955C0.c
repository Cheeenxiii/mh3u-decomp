#include "types.h"
#include "ptr.h"

typedef struct Obj { u8 pad[0x70]; u32 flags; } Obj;
void nDraw_Resource_release(u8 *arg0);

void func_002955c0(Obj *self, s32 on)
{
    if (on)
        self->flags |= 16;
    else
        self->flags &= ~16;
}

void func_002955d8(void)
{
}

void func_002955dc(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    u8 *temp_r1;

    temp_r0 = LD(s32, arg0, 0x70);
    if (arg1 != 0) {
        LD(s32, arg0, 0x70) = (s32) (temp_r0 | 0x20);
        return;
    }
    temp_r1 = LDP(u8, arg0, 0x8C);
    LD(s32, arg0, 0x70) = (s32) (temp_r0 & ~0x20);
    if (temp_r1 != NULL) {
        nDraw_Resource_release(temp_r1);
        LDP(u8, arg0, 0x8C) = NULL;
    }
}

void func_00295620(void)
{
}
