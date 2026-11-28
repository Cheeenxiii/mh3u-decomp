/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00165068(s32, u8 *);
extern s32 data_00ca8920;

void func_008ccab0(u8 *arg0) {
    u8 temp_r2;
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(arg0) + 0xD5C));
    temp_r2 = (*(u8 *)((u8 *)(temp_r1) + 0xBB0));
    if (temp_r2 & 0xF) {
        (*(u8 *)((u8 *)(temp_r1) + 0xBB0)) = (u8) (temp_r2 & 0xF0);
        func_00165068(data_00ca8920, arg0);
    }
}
