#include "types.h"
#include "game/sCollision/ColliderActiveNodeInfo.h"

s32 initData(s32 *, s32, const char *, s32, s32, s32);
s32 init_0013c718(s32 *, s32, const char *, s32, s32, s32);
s32 insertNode_00319e20(s32, s32);
s32 sCollision_ActiveNodeInfo_createProperty();

void sCollision_ColliderActiveNodeInfo_createProperty(s32 arg0, s32 arg1) {
    s32 sp8[14];

    sCollision_ActiveNodeInfo_createProperty();
    insertNode_00319e20(arg1, initData(&sp8[0], arg0, "mNodeListIndex", arg0 + 0x30, 3, 0));
    insertNode_00319e20(arg1, init_0013c718(&sp8[0], arg0, "mFlgFrameUpdate", arg0 + 0x34, 0, 0));
}
