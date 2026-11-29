#include "types.h"
#include "ptr.h"

f64 collectItemIds(s32 arg0, u8 *arg1);
extern s32 data_00ca8924;

void cGUIInstText_vf22(u8 *self) {
    collectItemIds(data_00ca8924, self + 0xDC);
    LD(s32, self, 0xDC) = 0;
    LD(f32, self, 0xE0) = 0.0f;
    LD(f32, self, 0xE4) = 0.0f;
    LD(s32, self, 0x130) = 0;
    LD(s32, self, 0x134) = 0;
    LD(s32, self, 0x120) = 0;
    LD(s32, self, 0x118) = 0;
    LD(f32, self, 0x124) = 0.0f;
    LD(s32, self, 0x12C) = 0;
}
