#include "types.h"
#include "ptr.h"

extern s32 data_00b50a10;
extern s32 data_00d69b08;

typedef s32 VFn8(void **, s32, s32);
u8 *func_00283010(u8 *arg0, s32 arg1, s32 arg2) {
    s32 r3;

    r3 = (s32)&data_00b50a10;
    LD(s32, arg0, 4) = arg1;
    LD(s32, arg0, 0x14) = arg2;
    LD(s32, arg0, 0xC) = 0;
    LD(s32, arg0, 0) = r3;
    LD(s32, arg0, 0x10) = 0;
    LD(s32, arg0, 8) = VCALL(LDP(void *, &data_00d69b08, 0x18), 0x8, VFn8)(LDP(void *, &data_00d69b08, 0x18), arg2, 0x80);
    return arg0;
}
