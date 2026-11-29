#include "types.h"
#include "ptr.h"

s64 copyString_00105684(s32 arg0, s32 arg1, s32 arg2);
void uMovie_Player_AsyncReader_release(s32 arg0);
void uMovie_Player_AsyncReader_release_0010a724(u8 *arg0);
void func_002c793c(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        return;
    }
    uMovie_Player_AsyncReader_release(arg0);
    copyString_00105684(arg1, arg0 + 0x8000 + 0x630, 0x100);
    LD(s8, arg1, 0xFF) = 0;
    uMovie_Player_AsyncReader_release_0010a724((u8 *) arg0);
}
