/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0030c1d8(u8 *arg0, s32 arg1, u8 *);

extern u8 * updateCamera(u8 *self, s32 arg1);
u8 * uSceneCapture_vf12(u8 *self, s32 arg1) {
    func_0030c1d8(self, arg1, self);
    return updateCamera(self, arg1);
}
