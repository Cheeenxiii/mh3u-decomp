#include "types.h"

s32 uMovie_Player_AsyncReader_release();
s32 uMovie_Player_AsyncReader_release_0010a724(u8 *);

s32 uMovie_Player_AsyncReader_stop_002c7eac(u8 *arg0) {
    s32 var_r5;

    var_r5 = 0;
    uMovie_Player_AsyncReader_release();
    if ((*(s32 *)((u8 *)(arg0) + 0x98)) == 0) {
        var_r5 = 1;
        (*(s32 *)((u8 *)(arg0) + 0x98)) = 7;
    }
    uMovie_Player_AsyncReader_release_0010a724(arg0);
    return var_r5;
}

s32 uMovie_Player_AsyncReader_cancelRead(u8 *arg0) {
    s32 var_r5;

    var_r5 = 0;
    uMovie_Player_AsyncReader_release();
    if ((*(s32 *)((u8 *)(arg0) + 0x98)) == 0) {
        var_r5 = 1;
        (*(s32 *)((u8 *)(arg0) + 0x98)) = 6;
    }
    uMovie_Player_AsyncReader_release_0010a724(arg0);
    return var_r5;
}
