/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uPlayer.h"

s32 func_008b075c(s32, s32);
enum { DAT_0091ce1c = 0x904 };

/* name: checkMotionFlags */
u64 uPlayer_checkMotionFlags(s32 arg0) {
    u64 var_r4;

    var_r4 = 0;
    if (func_008b075c(arg0, 0xD1) != 0) {
        var_r4 = 4;
    }
    if (func_008b075c(arg0, 0xD2) != 0) {
        var_r4 |= 8;
    }
    if (func_008b075c(arg0, 0xD3) != 0) {
        var_r4 |= 0x10;
    }
    if (func_008b075c(arg0, 0xD4) != 0) {
        var_r4 |= 2;
    }
    if (func_008b075c(arg0, 0xD5) != 0) {
        var_r4 |= 0x20;
    }
    if (func_008b075c(arg0, 0xED) != 0) {
        var_r4 |= 0x80;
    }
    if (func_008b075c(arg0, DAT_0091ce1c) != 0) {
        var_r4 |= 0x100;
    }
    return var_r4;
}
