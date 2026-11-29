#include "types.h"
#include "ptr.h"

s32 uMovie_Player_AsyncReader_release(u8 *);
s32 uMovie_Player_AsyncReader_release_0010a724(u8 *);
s32 uMovie_Player_AsyncReader_releaseReader();

typedef s32 VFn6(u8 *, s32);
void uMovie_Player_AsyncReader_update(u8 *arg0) {
    uMovie_Player_AsyncReader_releaseReader();
    if (LD(u8, arg0, 0x14) == 0) {
        uMovie_Player_AsyncReader_release(arg0);
        LD(s8, arg0, 0x55) = 1;
        uMovie_Player_AsyncReader_release_0010a724(arg0);
        VCALL(arg0, 0x6, VFn6)(arg0, LD(s32, arg0, 0x10));
        uMovie_Player_AsyncReader_release(arg0);
        LD(s8, arg0, 0x55) = 2;
        uMovie_Player_AsyncReader_release_0010a724(arg0);
    }
}
