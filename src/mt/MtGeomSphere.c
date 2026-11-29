#include "types.h"
#include "ptr.h"

typedef f32 VFn8(void **);
void MtGeomSphere_vf6(u8 *self, void **arg1) {
    LD(f32, self, 0x10) = VCALL(arg1, 0x8, VFn8)(arg1);
    LD(f32, self, 0x14) = VCALL(arg1, 0x8, VFn8)(arg1);
    LD(f32, self, 0x18) = VCALL(arg1, 0x8, VFn8)(arg1);
    LD(f32, self, 0x1C) = VCALL(arg1, 0x8, VFn8)(arg1);
}
