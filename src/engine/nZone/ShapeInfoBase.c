#include "types.h"
#include "ptr.h"

typedef f32 VFn8(void **);
void nZone_ShapeInfoBase_vf14(u8 *self, void **arg1) {
    LD(f32, self, 4) = VCALL(arg1, 0x8, VFn8)(arg1);
}
