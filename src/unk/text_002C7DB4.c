#include "types.h"
#include "ptr.h"

s32 uMovie_Player_AsyncReader_release();
s32 uMovie_Player_AsyncReader_release_0010a724(u8 *);

u16 func_002c7db4(u8 *arg0) {
    return (LD(u16, arg0, 0x210));
}

s8 func_002c7dc0(u8 *arg0) {
    return (LD(s8, arg0, 0x85F0));
}

s32 func_002c7dcc(u8 *arg0) {
    s32 var_r0;

    var_r0 = LD(s32, arg0, 0x518);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

s32 udsTransport_start(u8 *arg0) {
    s32 var_r5;

    var_r5 = 0;
    uMovie_Player_AsyncReader_release();
    if (LD(s32, arg0, 0x98) == 0) {
        var_r5 = 1;
        LD(s32, arg0, 0x98) = 1;
    }
    uMovie_Player_AsyncReader_release_0010a724(arg0);
    return var_r5;
}

void func_002c7e14(s32 arg0) {
    LD(s8, arg0 + 0x8000, 0x750) = 1;
}
