/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_003e90dc(u8 *, s32);
void func_0094a500(s32, s32);
extern u8 *data_00c179f8;

void func_0025a008(s32 arg1, s32 arg2) {
    u8 *temp;
    u8 *base;
    u8 *temp2;

    temp = *(u8 **)(data_00c179f8 + 0x60);
    if (temp != NULL) {
        if (arg1 != 0) {
            func_0094a500(arg1, arg2);
        }
        base = *(u8 **)data_00c179f8;
        temp2 = *(u8 **)(base + 0x60);
        *(s32 *)(temp2 + 0xA04) = arg2;
        temp2 = *(u8 **)(base + 0x60);
        *(s32 *)(temp2 + 0xA08) = 0;
        func_003e90dc(temp + 4, 4);
    }
}
