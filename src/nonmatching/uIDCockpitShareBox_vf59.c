/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00417fc0(s32 arg0);
s32 func_0058e1e0(u8 *self, s32 arg1);
extern P(u8) data_00c3b978;
extern P(void *) data_00c406a0;

typedef s32 VFn1C(u8 *, s32);
typedef s32 VFn24(void **, s32);
void uIDCockpitShareBox_vf59(u8 *self) {
    if (LD(s32, self, 4) & 0x4000) {
        if (func_0058e1e0(data_00c3b978, 1) != 0) {
            LD(s32, self, 4) = (s32) (LD(s32, self, 4) & ~0x4000);
            VCALL(self, 0x1C, VFn1C)(self, 0);
            VCALL(data_00c406a0, 0x24, VFn24)(data_00c406a0, 0);
            return;
        }
        func_00417fc0((s32) self);
    }
}
