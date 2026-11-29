#include "types.h"

s32 uIDPanel_vf70(u8 *self);
void func_004365d8(u8 *self) {
    (*(s32 *)((u8 *)(self) + 0x3E8)) = 0;
    (*(s32 *)((u8 *)(self) + 0x3EC)) = 0;
    (*(s8 *)((u8 *)(self) + 0x3E0)) = 0;
    uIDPanel_vf70(self);
}
