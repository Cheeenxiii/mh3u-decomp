#include "types.h"

s32 func_002d288c();
s32 cMHSoundSequence_vf6(u8 *);
s32 func_008858f8(s32);
s32 func_00a396d8(u8 *);
extern s32 data_00c39f90;
extern u8 *data_00c3b978;

void uPlayer_vf40(u8 *arg0) {
    if ((func_008858f8(data_00c39f90) == 0) && ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 1)) != 0) && (((*(u8 *)((u8 *)(data_00c3b978) + 0x29)) != 3) || (func_00a396d8(arg0) != 0)) && (func_002d288c() == 0)) {
        cMHSoundSequence_vf6(arg0 + 0xC00 + 0xE8);
    }
}
