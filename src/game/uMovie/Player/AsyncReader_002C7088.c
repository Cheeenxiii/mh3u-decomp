#include "types.h"

void uMovie_Player_AsyncReader_release(s32 arg0);
void uMovie_Player_AsyncReader_release_0010a724(u8 *arg0);
s32 uMovie_Player_AsyncReader_cancel(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
    uMovie_Player_AsyncReader_release(arg0);
    if ((*(s32 *)((u8 *)(arg0) + 0x98)) == 0) {
        var_r5 = 1;
        (*(s32 *)((u8 *)(arg0) + 0x98)) = 9;
        (*(s32 *)((u8 *)(arg0) + 0x9C)) = 0;
    }
    uMovie_Player_AsyncReader_release_0010a724((u8 *) arg0);
    return var_r5;
}
