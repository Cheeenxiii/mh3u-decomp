#include "types.h"

s32 uMovie_Player_AsyncReader_release();
s32 uMovie_Player_AsyncReader_release_0010a724(u8 *);

s32 uMovie_Player_AsyncReader_stop(u8 *arg0) {
    s32 var_r5;

    var_r5 = 0;
    uMovie_Player_AsyncReader_release();
    if ((*(s32 *)((u8 *)(arg0) + 0x98)) == 0) {
        var_r5 = 1;
        (*(s32 *)((u8 *)(arg0) + 0x98)) = 5;
    }
    uMovie_Player_AsyncReader_release_0010a724(arg0);
    return var_r5;
}

void uMovie_Player_AsyncReader_cancel_002c7628(u8 *arg0) {
    uMovie_Player_AsyncReader_release();
    (*(s8 *)((u8 *)(arg0) + 0x95)) = 1;
    uMovie_Player_AsyncReader_release_0010a724(arg0);
}
