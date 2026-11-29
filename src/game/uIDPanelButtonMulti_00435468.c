#include "types.h"
#include "ptr.h"

s32 func_00976f64(u8 *, u8);
void func_0051cae8(u8 *);
void func_00388474(u8 *arg0);
typedef s32 VFn26(u8 *, s32, s32);
s32 func_00387714(u8 *arg0);

void uIDPanelButtonMulti_vf83(u8 *arg0, u32 arg1) {
    u8 *temp_r0;
    s32 temp_r1;

    if ((u32) (LD(u16, arg0, 0x4D4)) > arg1) {
        temp_r0 = arg0 + (arg1 * 0x24) + 0x324;
        func_00976f64(arg0, LD(u8, temp_r0, 0x8));
        temp_r1 = LD(s32, temp_r0, 0xC);
        if (temp_r1 != 0) {
            VCALL(arg0, 0x26, VFn26)(arg0, temp_r1, 1);
        }
    }
}

typedef s32 VFn49(void **, u8 *);
void uIDPanelButtonMulti_vf72(void **arg0) {
    u8 sp0[8];

    func_0051cae8(sp0);
    VCALL(arg0, 0x49, VFn49)(arg0, sp0);
}

void func_004354f0(u8 *self) {
    if (!(LD(s32, self, 0x298) & 1)) {
        func_00388474(self);
    }
}

void func_00435504(u8 *self) {
    func_00387714(self);
}
