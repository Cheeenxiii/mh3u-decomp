/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setNpcId */
#include "types.h"

extern u32 func_001988c4(void *);
extern void func_00198688(void *, s32, s32, u32, s32, u32, s32);
extern u32 *DAT_009bd564;

void func_009bd4e4(void *self, u32 param_2, s32 param_3, s32 param_4)
{
    u32 uVar1;
    u32 uVar2;

    uVar1 = func_001988c4(self);
    if ((uVar1 & 0xffff) != param_2) {
        if (param_2 < 0x15) {
            uVar2 = *(u32 *)(*(u32 *)(DAT_009bd564 + (u32)*(u8 *)(*(u32 *)((u8 *)self + 0xd5c) + 3) * 4) + param_2 * 4);
        } else {
            uVar2 = 0;
        }
        func_00198688(self, 0, 0, param_2, param_3, uVar2, param_4);
    }
}
