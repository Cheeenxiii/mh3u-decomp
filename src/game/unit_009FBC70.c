#include "types.h"

extern void func_002086ac(f32 *aabb, f32 *param_1, f32 *param_2, u32 zero, u32 *param_3, u32 zero2);

void MtGeomAABB_vf45(void *this, f32 *param_1, f32 *param_2, u32 *param_3)
{
    func_002086ac((f32 *)((u8 *)this + 0x10), param_1, param_2, 0, param_3, 0);
}
