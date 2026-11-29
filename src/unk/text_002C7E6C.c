#include "types.h"
#include "ptr.h"

s32 uMovie_Player_AsyncReader_release();
s32 uMovie_Player_AsyncReader_release_0010a724(u8 *);

u64 func_002c7e6c(u8 *self)
{
    return *(u64 *)(self + 0xc0);
}

s32 func_002c7e7c(u8 *arg0) {
    u8 *p;
    if ((*(u8 *)(arg0 + 0x94) == 0) && (*(u8 *)(arg0 + 0x95) == 0)) {
        p = arg0 + 0x8700;
        if (*(u8 *)(p + 0x52) != 0) {
            return 0;
        }
    }
    return 1;
}

s32 udsTransport_stop_002c7eac(u8 *arg0) {
    s32 var_r5;

    var_r5 = 0;
    uMovie_Player_AsyncReader_release();
    if (LD(s32, arg0, 0x98) == 0) {
        var_r5 = 1;
        LD(s32, arg0, 0x98) = 7;
    }
    uMovie_Player_AsyncReader_release_0010a724(arg0);
    return var_r5;
}

s32 udsTransport_cancelRead(u8 *arg0) {
    s32 var_r5;

    var_r5 = 0;
    uMovie_Player_AsyncReader_release();
    if (LD(s32, arg0, 0x98) == 0) {
        var_r5 = 1;
        LD(s32, arg0, 0x98) = 6;
    }
    uMovie_Player_AsyncReader_release_0010a724(arg0);
    return var_r5;
}
