#include "types.h"
#include "ptr.h"

f32 func_00884cb4(u8 *arg0);
extern P(u8) data_00ca8920;

void uBaseEffect_vf33(u8 *self) {
    LD(f32, self, 0xFC) = (f32) ((LD(f32, self, 0xF8) / func_00884cb4(data_00ca8920)) * (LD(f32, self, 0x100) * LD(f32, self, 0x14)));
}
