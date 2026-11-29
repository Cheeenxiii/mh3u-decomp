#include "types.h"
#include "ptr.h"

s32 MtCriticalSection_enter(u8 *);
s32 MtCriticalSection_leave(u8 *);
s32 uMovie_Player_AsyncReader_releaseReader();

typedef s32 VFn6(u8 *, s32);
void MtThread_entry(u8 *arg0) {
    uMovie_Player_AsyncReader_releaseReader();
    if (LD(u8, arg0, 0x14) == 0) {
        MtCriticalSection_enter(arg0);
        LD(s8, arg0, 0x55) = 1;
        MtCriticalSection_leave(arg0);
        VCALL(arg0, 0x6, VFn6)(arg0, LD(s32, arg0, 0x10));
        MtCriticalSection_enter(arg0);
        LD(s8, arg0, 0x55) = 2;
        MtCriticalSection_leave(arg0);
    }
}
