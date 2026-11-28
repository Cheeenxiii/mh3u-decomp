/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 clearMemory(s32, s32);
s32 func_0022d080();
s32 release_0022d104(u8 *);

void func_003adbb8(u8 *arg0) {
    s32 temp_r2;
    s32 var_r4;
    u8 *temp_r0;

    func_0022d080();
    (*(s32 *)((u8 *)(arg0) + 0x24)) = 0;
    var_r4 = 0;
    (*(s32 *)((u8 *)(arg0) + 0x28)) = 0;
    do {
        temp_r0 = arg0 + (var_r4 * 0x70) + 0x2C;
        temp_r2 = (*(s32 *)((u8 *)(temp_r0) + 0x24));
        if (temp_r2 != 0) {
            clearMemory(temp_r2, (*(s32 *)((u8 *)(temp_r0) + 0x28)));
        }
        var_r4 += 1;
    } while (var_r4 < 0x64);
    release_0022d104(arg0);
}
