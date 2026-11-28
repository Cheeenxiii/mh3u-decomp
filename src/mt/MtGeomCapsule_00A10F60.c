#include "types.h"

extern void intersectSphere_0020dc9c(f32 *aabb, f32 *param_1, f32 *param_2, u32 zero, u32 *param_3, u32 zero2);
extern void func_0020dfb4(f32 *aabb, f32 *param_1, f32 *param_2, u32 zero, u32 *param_3, u32 zero2);

void MtGeomCapsule_vf40(void *this, f32 *param_1, f32 *param_2, u32 *param_3)
{
    intersectSphere_0020dc9c((f32 *)((u8 *)this + 0x10), param_1, param_2, 0, param_3, 0);
}

void MtGeomCapsule_vf41(void *this, f32 *param_1, f32 *param_2, u32 *param_3)
{
    func_0020dfb4((f32 *)((u8 *)this + 0x10), param_1, param_2, 0, param_3, 0);
}
