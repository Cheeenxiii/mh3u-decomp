#include "types.h"

void nZone_ShapeInfoBase_vf14(u8 *self, void **arg1) {
    (*(f32 *)((u8 *)(self) + 4)) = (*(f32 (**)(void **))((u8 *)(*arg1) + 0x20))(arg1);
}
