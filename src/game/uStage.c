#include "types.h"

extern __weak __softfp void uCharacter_vf25(void *o, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z);
void func_006446d8(s32 arg0, s32 arg1);
void func_0064552c(s32 arg0, s32 arg1);
s32 func_00a345ec(s32 arg0);
s32 isBelowThreshold(u8 *self);
void uCharacter_vf10(u8 *self);
extern u8 *data_00c3b9cc;
extern s32 data_00c42554;

__softfp void uStage_vf25(void *o, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z)
{
    uCharacter_vf25(o, a, b, c, x, y, z);
}

void uStage_vf10(u8 *self) {
    s32 var_r0;
    u8 temp_r1;

    if ((*(u8 *)((u8 *)(self) + 0xEEE)) != 0) {
        temp_r1 = (*(u8 *)((u8 *)(self) + 0xEEF));
        switch (temp_r1) {
        case 2:
            func_006446d8(data_00c42554, (s32) self);
            break;
        case 0:
            if ((func_00a345ec(data_00c42554) != 0) && (isBelowThreshold(data_00c3b9cc) != 0)) {
                var_r0 = ((*(s32 *)((u8 *)(self) + 0x108)) & ~6) | 4;
            } else {
                var_r0 = ((*(s32 *)((u8 *)(self) + 0x108)) & ~4) | 2;
            }
            (*(s32 *)((u8 *)(self) + 0x108)) = var_r0;
            break;
        case 1:
            func_0064552c(data_00c42554, (s32) self);
            break;
        }
    }
    uCharacter_vf10(self);
}
