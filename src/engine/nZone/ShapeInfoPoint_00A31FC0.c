#include "types.h"
#include "ptr.h"

void func_00226ab4(s32 arg0, s32 arg1);

typedef s32 VFnD(void **, u8 *);
void func_00a31fc0(u8 *self, void **arg1) {
    VCALL(arg1, 0xD, VFnD)(arg1, self + 8);
}

void func_00a31fd8(u8 *arg0, u8 *arg1) {
    LD(s32, arg0, 0) = (s32) (LD(s32, arg1, 8));
    LD(s32, arg0, 4) = (s32) (LD(s32, arg1, 0xC));
    LD(s32, arg0, 8) = (s32) (LD(s32, arg1, 0x10));
    LD(f32, arg0, 0xC) = 0.0f;
}

s32 func_00a32000(u8 *self) {
    return 7;
}

void func_00a32008(u8 *self, s32 arg1) {
    func_00226ab4(arg1, (s32) (self + 8));
}
