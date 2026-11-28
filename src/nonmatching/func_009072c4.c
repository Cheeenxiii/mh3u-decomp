/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uPlayer_setup(u8 *, s32, u16, s32);
extern s32 data_00c72a08;

void func_009072c4(u8 *arg0) {
    s32 temp_hi;
    u8 var_r1;
    u8 *temp_ip;

    (*(s8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 0xBC1)) = 1;
    temp_ip = (*(void **)((u8 *)(arg0) + 0xD5C));
    var_r1 = (*(u8 *)((u8 *)(temp_ip) + 0xBC0));
    if (var_r1 != 0) {
        temp_hi = (u32) var_r1 > 0x12U;
        if (var_r1 == 0x12) {
            var_r1 = 0;
        }
        if (!temp_hi) {
            (*(s8 *)((u8 *)(temp_ip) + 0x42)) = 1;
            uPlayer_setup(arg0, 0xB, *(&data_00c72a08 + (var_r1 * 2)), 0);
        }
    }
}
