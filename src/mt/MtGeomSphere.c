#include "types.h"

void MtGeomSphere_vf6(u8 *self, void **arg1) {
    (*(f32 *)((u8 *)(self) + 0x10)) = (*(f32 (**)(void **))((u8 *)(*arg1) + 0x20))(arg1);
    (*(f32 *)((u8 *)(self) + 0x14)) = (*(f32 (**)(void **))((u8 *)(*arg1) + 0x20))(arg1);
    (*(f32 *)((u8 *)(self) + 0x18)) = (*(f32 (**)(void **))((u8 *)(*arg1) + 0x20))(arg1);
    (*(f32 *)((u8 *)(self) + 0x1C)) = (*(f32 (**)(void **))((u8 *)(*arg1) + 0x20))(arg1);
}
