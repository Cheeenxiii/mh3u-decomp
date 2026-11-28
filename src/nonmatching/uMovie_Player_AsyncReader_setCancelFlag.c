/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uMovie_Player_AsyncReader_release();
s32 uMovie_Player_AsyncReader_release_0010a724(u8 *);

s32 uMovie_Player_AsyncReader_setCancelFlag(u8 *arg0, s8 arg1) {
    s32 var_r5;

    var_r5 = 0;
    uMovie_Player_AsyncReader_release();
    if ((*(s32 *)((u8 *)(arg0) + 0x98)) == 0) {
        (*(s32 *)((u8 *)(arg0) + 0x98)) = 8;
        (*(s32 *)((u8 *)((arg0 + 0x98)) + 4)) = 0;
        var_r5 = 1;
        (*(s8 *)((u8 *)(arg0) + 0x85F2)) = arg1;
    }
    uMovie_Player_AsyncReader_release_0010a724(arg0);
    return var_r5;
}
