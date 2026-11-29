#include "types.h"

void showMessage_003c4080(s32 arg0);
extern void func_00535b08();

void func_003c4004(u8 *self) {
    if ((*(s32 *)((u8 *)(self) + 0x17C)) == 3) {
        showMessage_003c4080((s32) self);
    }
}

void func_003c4018(void)
{
    func_00535b08();
}
