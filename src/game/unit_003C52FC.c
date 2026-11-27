#include "types.h"

void **func_00105828(s32 *);
extern s32 uStageAnimation_FrameMove_DTI;

void uStageAnimation_FrameMove_dtor(s32 arg0) {
    void **temp_r0;

    temp_r0 = func_00105828(&uStageAnimation_FrameMove_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
