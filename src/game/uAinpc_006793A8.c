#include "types.h"

s32 func_002d288c();
s32 cMHSoundSequence_vf6(s32);
s32 func_005ae028();
s32 func_006487d4(s32);
extern u8 *data_00c3b978;
s32 func_0063fb84(u8 *arg0);
s32 func_00a345ec(s32 arg0);
s32 isBelowThreshold(u8 *self);
void uAinpc_onDeath(s32 arg0);
void uCharacter_vf10(u8 *self);
extern u8 *data_00c3b9cc;
extern u8 *data_00c42554;

void uAinpc_vf40(s32 arg0) {
    if ((func_005ae028() == 0) && (((*(u8 *)((u8 *)(data_00c3b978) + 0x29)) != 3) || (func_006487d4(arg0) != 0)) && (func_002d288c() == 0)) {
        cMHSoundSequence_vf6(arg0 + 0xC00 + 0xE8);
    }
}

void uAinpc_vf10(u8 *self) {
    s32 temp_r0;
    s32 var_r4;

    var_r4 = 0x81B;
    if (func_0063fb84(data_00c42554) != 0) {
        var_r4 = 0x813;
    }
    if ((func_00a345ec((s32) data_00c42554) != 0) && (isBelowThreshold(data_00c3b9cc) != 0)) {
        var_r4 &= ~8;
    }
    if ((*(s32 *)((u8 *)(self) + 8)) != var_r4) {
        (*(s32 *)((u8 *)(self) + 8)) = var_r4;
    }
    uCharacter_vf10(self);
    uAinpc_onDeath((s32) self);
    temp_r0 = (*(s32 *)((u8 *)(self) + 4)) & 7;
    if ((temp_r0 != 2) && (temp_r0 != 1)) {
        return;
    }
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(self) + 0))) + 0xA0))(self);
}
