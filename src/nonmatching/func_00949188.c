/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 swapEndian32_00319ad8(s32);

void func_00949188(u8 *arg0) {
    s32 sp0;
    void **temp_r0;

    sp0 = 0;
    temp_r0 = (*(void ***)((u8 *)(arg0) + 0));
    if ((*(s32 (**)(void **, s32 *, s32))((u8 *)(*temp_r0) + 0x34))(temp_r0, &sp0, 4) != 4) {
        (*(s8 *)((u8 *)(arg0) + 0x21)) = 1;
    }
    swapEndian32_00319ad8(sp0);
}
