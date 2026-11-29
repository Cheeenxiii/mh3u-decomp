#include "types.h"
#include "ptr.h"

s32 uMovie_Player_AsyncReader_release();
s32 uMovie_Player_AsyncReader_release_0010a724(u8 *);

void func_002c7454(u8 *arg0) {
    uMovie_Player_AsyncReader_release();
    LD(s8, arg0, 0x94) = 1;
    uMovie_Player_AsyncReader_release_0010a724(arg0);
}
