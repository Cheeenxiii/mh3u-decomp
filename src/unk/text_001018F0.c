#include "types.h"
#include "ptr.h"

extern s32 data_00b6f470;
extern P(void *) data_00d69b08;

typedef s32 VFn8(void **, s32, s32);
u8 *func_001018f0(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 8) = 0;
    LD(s32, arg0, 4) = arg1;
    LDP(s32, arg0, 0) = &data_00b6f470;
    LD(s32, arg0, 0xC) = 0;
    LD(s32, arg0, 0xC) = VCALL(data_00d69b08, 0x8, VFn8)(data_00d69b08, arg1 * 4, 0x10);
    return arg0;
}
