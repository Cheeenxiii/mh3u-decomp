#include "types.h"
#include "game/rCameraListXml/CameraInfo.h"

s32 decRefCount();
void func_0097e030(s32 arg0);
extern s32 data_00b6e070;
extern void **data_00ca8780;

u8 *rCameraListXml_CameraInfo_vf0(u8 *arg0) {
    (*(s32 *)(arg0)) = (s32)&data_00b6e070;
    if ((*(s32 *)(arg0 + 8)) != 0) {
        func_0097e030((*(s32 *)(arg0 + 8)));
        (*(s32 *)(arg0 + 8)) = 0;
    }
    arg0 += 4;
    if (((*(s32 *)(arg0)) != 0) && (decRefCount() == 0)) {
        (*(s32 (**)(void **, s32))((u8 *)(*data_00ca8780) + 0x2C))(data_00ca8780, (*(s32 *)(arg0)));
    }
    return arg0 - 4;
}
