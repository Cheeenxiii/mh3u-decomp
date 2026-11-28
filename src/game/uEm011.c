/* name: updateState */
#include "types.h"
#include "game/uEm011.h"

void func_0083bb88(s32 arg0, s32 arg1, s32 arg2);
void func_0083f5a8(s32 arg0);

void uEm011_vf48(uEm011 *this, s32 arg1) {
    u8 sp0;
    u8 sp4;

    *(u8 *)(*(u32 *)((u8 *)this + 0x1A48) + 0x8B5) = 1;
    if (arg1 != 0 && arg1 != 1) {
        if (arg1 == 2) {
            (*(void (**)(uEm011 *, u8 *, u8 *))((u8 *)(*(void **)this) + 0xE8))(this, &sp0, &sp4);
            func_0083bb88((s32)this, sp0, sp4);
            func_0083f5a8((s32)this);
        }
    }
    *(u8 *)(*(u32 *)((u8 *)this + 0x1A48) + 0xDE) = 0;
    *(u8 *)((u8 *)this + 0x1E6C) = 0;
}
