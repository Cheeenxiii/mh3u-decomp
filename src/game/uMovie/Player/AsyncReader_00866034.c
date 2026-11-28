#include "types.h"

s32 lock_0010b740(s32);
s32 signal(u8 *);

s32 uMovie_Player_AsyncReader_vf10(u8 *arg0) {
    s32 temp_r5;

    lock_0010b740((s32)(arg0 + 0x28));
    temp_r5 = (*(s32 *)((u8 *)(arg0) + 0x18));
    signal(arg0 + 0x28);
    return temp_r5;
}
