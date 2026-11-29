#include "types.h"
#include "game/rStageCamera.h"

s32 func_0013c9d8(s32 *, s32, s32 *, s32, s32, s32);
s32 init_0013c4a4(s32 *, s32, s32 *, s32, s32);
s32 insertNode_00319e20(s32, s32);

/* name: loadStageCameraResources */
void rStageCamera_createProperty(s32 arg0, s32 arg1) {
    s32 sp8[14];

    insertNode_00319e20(arg1, init_0013c4a4(&sp8[0], arg0, (s32 *)"StageCameraResource", 0x19, 4));
    insertNode_00319e20(arg1, func_0013c9d8(&sp8[0], arg0, (s32 *)"StageCameraData", arg0 + 0x60, 0, 0));
    insertNode_00319e20(arg1, init_0013c4a4(&sp8[0], arg0, (s32 *)"", 0x4A, 0));
}
