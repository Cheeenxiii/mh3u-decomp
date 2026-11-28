#include "types.h"

extern void func_0020d33c(f32 *aabb, f32 *param_1, f32 *param_2, u32 zero, u32 *param_3, u32 zero2);
extern void func_0020d65c(f32 *aabb, f32 *param_1, f32 *param_2, u32 zero, u32 *param_3, u32 zero2);
extern void func_0020d97c(f32 *aabb, f32 *param_1, f32 *param_2, u32 zero, u32 *param_3, u32 zero2);

void MtGeomCapsule_vf46(void *this, f32 *param_1, f32 *param_2, u32 *param_3)
{
    func_0020d33c((f32 *)((u8 *)this + 0x10), param_1, param_2, 0, param_3, 0);
}

void MtGeomCapsule_vf43(void *this, f32 *param_1, f32 *param_2, u32 *param_3)
{
    func_0020d65c((f32 *)((u8 *)this + 0x10), param_1, param_2, 0, param_3, 0);
}

void MtGeomCapsule_vf42(void *this, f32 *param_1, f32 *param_2, u32 *param_3)
{
    func_0020d97c((f32 *)((u8 *)this + 0x10), param_1, param_2, 0, param_3, 0);
}
