#include "types.h"

s32 func_00976f64(u8 *, u8);
void func_0051cae8(u8 *);
void func_00388474(u8 *arg0);

void uIDPanelButtonMulti_vf83(u8 *arg0, u32 arg1) {
    u8 *temp_r0;
    s32 temp_r1;

    if ((u32) (*(u16 *)((u8 *)(arg0) + 0x4D4)) > arg1) {
        temp_r0 = arg0 + (arg1 * 0x24) + 0x324;
        func_00976f64(arg0, (*(u8 *)((u8 *)(temp_r0) + 0x8)));
        temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 0xC));
        if (temp_r1 != 0) {
            (*(s32 (**)(u8 *, s32, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x98))(arg0, temp_r1, 1);
        }
    }
}

void uIDPanelButtonMulti_vf72(void **arg0) {
    u8 sp0[8];

    func_0051cae8(sp0);
    (*(s32 (**)(void **, u8 *))((u8 *)(*arg0) + 0x124))(arg0, sp0);
}

void func_004354f0(u8 *self) {
    if (!((*(s32 *)((u8 *)(self) + 0x298)) & 1)) {
        func_00388474(self);
    }
}
