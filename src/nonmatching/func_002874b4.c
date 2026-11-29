/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0028762c(u8 *arg0);
void updateNetState(s32 arg0);

extern u8 * endFadeOut(u8 *self);
u8 * func_002874b4(u8 *self) {
    func_0028762c(self);
    updateNetState((s32) self);
    return endFadeOut(self);
}
