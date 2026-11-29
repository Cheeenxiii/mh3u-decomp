// armcc build 791, flag set 5, unit nonmatching/func_003198d0.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00b54efc;
extern s32 data_00d69b08;

typedef s32 VFn8(void **, s32, s32);
u8 *func_003198d0(u8 *arg0, s32 arg1, s32 arg2, void **arg3) {
    void **temp_r0;

    temp_r0 = arg3;
    LDP(s32, arg0, 0) = &data_00b54efc;
    LDP(void *, arg0, 0x14) = arg3;
    if (arg3 == NULL) {
        LDP(void *, arg0, 0x14) = (void **) (LDP(void *, &data_00d69b08, 0x18));
    }
    LD(s32, arg0, 8) = 0;
    LD(s32, arg0, 0xc) = arg1;
    LD(s32, arg0, 0x10) = arg2;
    temp_r0 = LDP(void *, arg0, 0x14);
    LD(s32, arg0, 4) = VCALL(temp_r0, 0x8, VFn8)(temp_r0, arg1, 0x10);
    return arg0;
}
