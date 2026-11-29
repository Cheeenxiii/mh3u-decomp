#include "types.h"

f32 func_00884cb4(u8 *arg0);
extern u8 *data_00ca8920;

void uBaseEffect_vf33(u8 *self) {
    (*(f32 *)((u8 *)(self) + 0xFC)) = (f32) (((*(f32 *)((u8 *)(self) + 0xF8)) / func_00884cb4(data_00ca8920)) * ((*(f32 *)((u8 *)(self) + 0x100)) * (*(f32 *)((u8 *)(self) + 0x14))));
}
