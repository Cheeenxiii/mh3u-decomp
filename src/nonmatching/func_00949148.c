/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00319ac8(u16);

void func_00949148(u8 *arg0) {
    u16 sp0;
    void **temp_r0;

    sp0 = 0;
    temp_r0 = (*(void ***)((u8 *)(arg0) + 0));
    if ((*(s32 (**)(void **, u16 *, s32))((u8 *)(*temp_r0) + 0x34))(temp_r0, &sp0, 2) != 2) {
        (*(s8 *)((u8 *)(arg0) + 0x21)) = 1;
    }
    func_00319ac8(sp0);
}
