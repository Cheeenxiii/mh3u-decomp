/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

typedef s32 VFn6(void *);
void func_00a3e994(u8 *arg0, u8 *arg1) {
    void **temp_r0;
    u8 *temp_r4;
    u8 *temp_r4_2;

    if (arg1 == NULL) {
        return;
    }
    temp_r0 = LDP(void *, arg0, 0x2C);
    if ((temp_r0 == NULL) || (VCALL(temp_r0, 0x6, VFn6)(temp_r0) != 0)) {
        temp_r4 = arg0 + 0x20;
        LD(s32, arg1, 0) = (s32) (LD(s32, arg0, 0x20));
        LD(s32, arg1, 4) = (s32) (LD(s32, temp_r4, 4));
        LD(s32, arg1, 8) = (s32) (LD(s32, temp_r4, 8));
        return;
    }
    temp_r4_2 = arg0 + 0x3C;
    LD(s32, arg1, 0) = (s32) (LD(s32, arg0, 0x3C));
    LD(s32, arg1, 4) = (s32) (LD(s32, temp_r4_2, 4));
    LD(s32, arg1, 8) = (s32) (LD(s32, temp_r4_2, 8));
}
