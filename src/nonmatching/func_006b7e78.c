/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0083f5c0(u8 *, s32, s32);
s32 uEnemy_vf6(u8 *);

void func_006b7e78(u8 *arg0, u8 *arg1) {
    u8 *temp_r0;

    arg1 = arg1 + 0x368;
    temp_r0 = arg0;
    func_0083f5c0(temp_r0, (s32)arg1, 0);
    uEnemy_vf6(temp_r0);
    (*(s32 *)((u8 *)(temp_r0) + 0x15C)) = 2;
    temp_r0 = (*(void **)((u8 *)(arg1 - 0x368) + 0x368));
    if (temp_r0 != NULL) {
        (*(s32 *)((u8 *)(temp_r0) + 0x15C)) = 0x91;
    }
}
