#include "types.h"

void uIDPanelScroll_vf58(u8 *self, s32 arg1);
s64 updateState_0054937c(u8 *arg0, f32 farg0);
void uIDPanelScrollBallet_vf58(u8 *self, s32 arg1) {
    updateState_0054937c(self, 1.0f);
    uIDPanelScroll_vf58(self, arg1);
}
