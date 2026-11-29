/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void uIDPanel_setOffsetPos(u8 *arg0, s32 arg1);
extern f32 data_00c9f280;

void uIDPanel_vf66(u8 *self, s32 arg1) {
    uIDPanel_setOffsetPos(self, arg1);
    LD(s32, self, 0x240) = (s32) (LD(f32, arg1, 0));
    LD(s32, self + 0x240, 4) = (s32) (LD(f32, arg1, 4) + data_00c9f280);
}
