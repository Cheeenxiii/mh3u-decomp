/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0083f5c0(u8 *, s32, s32);
s32 uEnemy_vf6(u8 *);

void func_006c4b64(u8 *arg0, u8 *arg1) {
    u8 *temp_r0;
    u8 *temp_r5;

    temp_r5 = arg1 + 0x388;
    func_0083f5c0(arg0, (s32)temp_r5, 0);
    uEnemy_vf6(arg0);
    (*(void **)((u8 *)(arg0) + 0x1F9C)) = (u8 *) (arg0 + 0x1800 + 0x254);
    (*(s32 *)((u8 *)(arg0) + 0x15C)) = 2;
    temp_r0 = (*(void **)((u8 *)(temp_r5)));
    if (temp_r0 != NULL) {
        (*(s32 *)((u8 *)(temp_r0) + 0x15C)) = 0x91;
    }
}
