#include "types.h"
#include "ptr.h"

s32 func_002a1760(u8 *);
s32 updateState_002a17f4(u8 *);
s32 func_002a2110(u8 *);

s32 func_002a2330(u8 *arg0) {
    s32 temp_r0;

    if (LD(s32, arg0, 0x2C) == 0xC) {
        func_002a2110(arg0);
    }
    temp_r0 = updateState_002a17f4(arg0);
    if (temp_r0 != 0) {
        LD(s32, arg0, 0x28) = (s32) (LD(s32, arg0, 0x28) | 0x80000);
        func_002a1760(arg0);
    }
    return temp_r0;
}
