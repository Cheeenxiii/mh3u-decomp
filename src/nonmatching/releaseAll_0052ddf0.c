/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00974d04(s32, s32);

void releaseAll_0052ddf0(u8 *arg0) {
    s32 temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    void **temp_r0_4;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x98));
    if (temp_r0 != 0) {
        func_00974d04(temp_r0, 0);
    }
    temp_r0_2 = (*(void ***)((u8 *)(arg0) + 0x9C));
    if (temp_r0_2 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0_2) + 0xD8))();
    }
    temp_r0_3 = (*(void ***)((u8 *)(arg0) + 0x7C));
    if (temp_r0_3 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0_3) + 0xD8))();
    }
    temp_r0_4 = (*(void ***)((u8 *)(arg0) + 0x58));
    if (temp_r0_4 != NULL) {
        (*(s32 (**)())((u8 *)(*temp_r0_4) + 0xD8))();
    }
}
