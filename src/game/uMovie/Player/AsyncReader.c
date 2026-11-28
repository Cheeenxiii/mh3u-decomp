#include "types.h"

s32 uMovie_Player_AsyncReader_release(u8 *);
s32 uMovie_Player_AsyncReader_release_0010a724(u8 *);
s32 uMovie_Player_AsyncReader_releaseReader();

void uMovie_Player_AsyncReader_update(u8 *arg0) {
    uMovie_Player_AsyncReader_releaseReader();
    if ((*(u8 *)((u8 *)(arg0) + 0x14)) == 0) {
        uMovie_Player_AsyncReader_release(arg0);
        (*(s8 *)((u8 *)(arg0) + 0x55)) = 1;
        uMovie_Player_AsyncReader_release_0010a724(arg0);
        (*(s32 (**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x18))(arg0, (*(s32 *)((u8 *)(arg0) + 0x10)));
        uMovie_Player_AsyncReader_release(arg0);
        (*(s8 *)((u8 *)(arg0) + 0x55)) = 2;
        uMovie_Player_AsyncReader_release_0010a724(arg0);
    }
}
