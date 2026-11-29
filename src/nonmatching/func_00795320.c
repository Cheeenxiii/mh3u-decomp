/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0082a878(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
f32 func_0082fe88(s32 arg0, s32 arg1);
s32 func_0083cbf4(u8 *arg0);
s32 func_0082d1cc(u8 *);

void func_00795320(u8 *arg0) {
    void **pf1;
    u8 *temp_r4;
    u8 temp_r0_2;
    u8 temp_r1;
    u8 *temp_r0;

    temp_r4 = arg0 + 0x1800;
    pf1 = (void **)((u8 *)(temp_r4) + 0x248);
    temp_r0 = (*pf1);
    temp_r1 = LD(u8, temp_r0, 5);
    switch (temp_r1) {
    case 1:
        if (func_0083cbf4(arg0) != 0) {
            func_0082d1cc(arg0);
            return;
        }
    default:
        return;
    case 0:
        LD(u8, temp_r0, 5) = 1U;
        func_0082fe88((s32) arg0, 0);
        temp_r0_2 = LD(u8, *pf1, 0xA);
        switch (temp_r0_2) {
        case 0:
        case 1:
        case 2:
        case 5:
        case 6:
            func_0082a878((s32) arg0, 1, 0x14, 0);
            return;
        case 3:
        case 4:
            func_0082a878((s32) arg0, 0xA, 0xA, 0);
            return;
        }
        break;
    }
}
