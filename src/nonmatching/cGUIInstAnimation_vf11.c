/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/cGUIInstAnimation.h"

void cGUIInstNull_vf11(u8 *, s32);
void func_00539d48(s32, s32, s32, s32);

/* name: updateAnimation */
void cGUIInstAnimation_vf11(cGUIInstAnimation *this, s32 param_1,
                            s32 param_2, s32 param_3) {
    u32 state;
    u32 flags;

    state = *(u32 *)((u8 *)this + 0xE4);
    flags = *(u32 *)((u8 *)this + 0x70);

    if ((flags & 0x100000) == 0) {
        if ((state & 0xF) != 0) {
            state &= 0xF;
            if ((state == 1) || (state == 2) || (state == 4) || (state == 5)) {
                func_00539d48(param_1, state, param_2, param_3);
                return;
            }
            return;
        }
    } else if ((state & 0x100) != 0) {
        func_00539d48(param_1, 1, param_2, param_3);
    }

    cGUIInstNull_vf11((u8 *)this, param_1);
}
