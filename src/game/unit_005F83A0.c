#include "types.h"

s32 func_005e0214(s32, s32);
extern s32 data_00c43360;

s32 func_005f83a0(s32 arg0) {
    if (((func_005e0214(arg0, 0) == 0) || (func_005e0214(arg0, 1) != 0)) && ((func_005e0214(arg0, 0x14) == 0) || (func_005e0214(arg0, 0x15) != 0) || ((*(u8 *)((u8 *)((data_00c43360 + 0x5A00)) + 0x3D)) != 4))) {
        return 0;
    }
    return 1;
}
