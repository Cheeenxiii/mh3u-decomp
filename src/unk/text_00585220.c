#include "types.h"
#include "ptr.h"

void scaleRows(u8 *arg0, u8 *arg1) {
    LD(f32, arg0, 0) = (f32) (LD(f32, arg0, 0) * LD(f32, arg1, 0));
    LD(f32, arg0, 0x10) = (f32) (LD(f32, arg0, 0x10) * LD(f32, arg1, 0));
    LD(f32, arg0, 0x20) = (f32) (LD(f32, arg0, 0x20) * LD(f32, arg1, 0));
    LD(f32, arg0, 4) = (f32) (LD(f32, arg0, 4) * LD(f32, arg1, 4));
    LD(f32, arg0, 0x14) = (f32) (LD(f32, arg0, 0x14) * LD(f32, arg1, 4));
    LD(f32, arg0, 0x24) = (f32) (LD(f32, arg0, 0x24) * LD(f32, arg1, 4));
    LD(f32, arg0, 8) = (f32) (LD(f32, arg0, 8) * LD(f32, arg1, 8));
    LD(f32, arg0, 0x18) = (f32) (LD(f32, arg0, 0x18) * LD(f32, arg1, 8));
    LD(f32, arg0, 0x28) = (f32) (LD(f32, arg0, 0x28) * LD(f32, arg1, 8));
}
