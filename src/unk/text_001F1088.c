#include "types.h"
#include "ptr.h"

s32 func_0097dff4(s32);
s32 func_0097e030();
s32 func_00a02a80();
s32 rGeometry2_cGeometryArray_vf13(s32);

s32 func_001f1088(u8 *arg0) {
    return (LD(s32, arg0, 0xA8));
}

typedef s32 VFn12(u8 *);
void func_001f1090(u8 *arg0, s32 arg1) {
    if ((LD(s32, arg0, 0xA8) != 0) && (func_00a02a80() == 0) && (LD(s32, arg0, 0xA8) != 0)) {
        func_0097e030();
        LD(s32, arg0, 0xA8) = 0;
    }
    LD(s32, arg0, 0xA8) = arg1;
    VCALL(arg0, 0x12, VFn12)(arg0);
    if ((LD(s32, arg0, 0xA8) != 0) && (func_00a02a80() == 0)) {
        func_0097dff4(LD(s32, arg0, 0xA8));
    }
}

void func_001f110c(s32 arg0) {
    rGeometry2_cGeometryArray_vf13(arg0 + 0x40);
}
