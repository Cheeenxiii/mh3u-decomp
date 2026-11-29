/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0082a5e8(u8 *, s32, u8, u8 *);
s32 uEm002_searchTargetEm(u8 *, s32, u8, s32, u8 *);

void uEm002_changeEmType(u8 *arg0, s32 arg1) {
    s32 var_r1;
    u8 temp_ip;
    u8 temp_r2;
    u8 *temp_r3;

    temp_r3 = (*(void **)((u8 *)(arg0) + 0x1A48));
    var_r1 = 0;
    temp_ip = (*(u8 *)((u8 *)(temp_r3) + 3));
    switch (temp_ip) {
    case 0x3F:
        var_r1 = 0x41;
        break;
    case 0x1:
        var_r1 = 2;
        break;
    case 0x2:
        var_r1 = 1;
        break;
    case 0x3E:
        var_r1 = 0x40;
        break;
    case 0x40:
        var_r1 = 0x3E;
        break;
    case 0x41:
        var_r1 = 0x3F;
        break;
    }
    temp_r2 = (*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x1A48))) + 0xDB));
    if (arg1 != 0) {
        uEm002_searchTargetEm(arg0, var_r1, temp_r2, 0x64, temp_r3 + 0x38);
        return;
    }
    func_0082a5e8(arg0, var_r1, temp_r2, temp_r3);
}
