#include "types.h"

s32 func_002d288c();
s32 cMHSoundSequence_vf6(s32);
s32 func_005ae028();
s32 func_006487d4(s32);
extern u8 *data_00c3b978;

void uAinpc_vf40(s32 arg0) {
    if ((func_005ae028() == 0) && (((*(u8 *)((u8 *)(data_00c3b978) + 0x29)) != 3) || (func_006487d4(arg0) != 0)) && (func_002d288c() == 0)) {
        cMHSoundSequence_vf6(arg0 + 0xC00 + 0xE8);
    }
}
