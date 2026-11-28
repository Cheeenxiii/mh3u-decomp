#include "types.h"

s32 cMHSoundSequence_vf6(s32);
s32 func_001624cc(s32, s32);
s32 func_008858d0(s32);
s32 func_008858f8(s32);
extern s32 data_00c39f90;
extern s32 data_00ca8920;

void uLobbyNpc_vf40(s32 arg0) {
    s32 temp_r0;

    if (func_008858f8(data_00c39f90) != 0) {
        temp_r0 = func_008858d0(data_00c39f90);
        if ((temp_r0 != 0xC) && (temp_r0 != 0xE)) {
            goto block_5;
        }
        return;
    }
block_5:
    if (func_001624cc(data_00ca8920, 0) != 2) {
        cMHSoundSequence_vf6(arg0 + 0xC00 + 0xE8);
    }
}
