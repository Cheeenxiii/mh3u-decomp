/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00974d04(s32, s32);

void releaseAll_0052db9c(u8 *arg0, s32 arg1) {
    s32 temp_r0_2;
    void **temp_r0;
    void **temp_r0_3;

    if ((*(s32 *)((u8 *)(arg0) + 0x98)) != 0) {
        func_00974d04(*(s32 *)((u8 *)(arg0) + 0x98), arg1);
    }
    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x9C));
    if (temp_r0 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0) + 0xD8))();
    }
    temp_r0_2 = (*(s32 *)((u8 *)(arg0) + 0xA0));
    if (temp_r0_2 != 0) {
        func_00974d04(temp_r0_2, arg1);
    }
    temp_r0_3 = (*(void ***)((u8 *)(arg0) + 0x58));
    if (temp_r0_3 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0_3) + 0xD8))();
    }
}
