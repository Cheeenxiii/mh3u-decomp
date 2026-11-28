#include "types.h"

extern void func_00207f88(f32 *aabb, f32 *param_1, f32 *param_2, u32 zero, u32 *param_3, u32 zero2);
extern void func_002086f8(f32 *aabb, f32 *param_1, f32 *param_2, u32 zero, u32 *param_3, u32 zero2);
extern void calcRayBoxIntersection_0020810c(f32 *aabb, f32 *param_1, f32 *param_2, u32 zero, u32 *param_3, u32 zero2);
extern void func_0020839c(f32 *aabb, f32 *param_1, f32 *param_2, u32 zero, u32 *param_3, u32 zero2);
extern void rayIntersectsSphere(f32 *aabb, f32 *param_1, f32 *param_2, u32 zero, u32 *param_3, u32 zero2);
extern void func_002086ac(f32 *aabb, f32 *param_1, f32 *param_2, u32 zero, u32 *param_3, u32 zero2);

void MtGeomAABB_vf43(void *this, f32 *param_1, f32 *param_2, u32 *param_3)
{
    func_00207f88((f32 *)((u8 *)this + 0x10), param_1, param_2, 0, param_3, 0);
}

void MtGeomAABB_vf42(void *this, f32 *param_1, f32 *param_2, u32 *param_3)
{
    func_002086f8((f32 *)((u8 *)this + 0x10), param_1, param_2, 0, param_3, 0);
}

void MtGeomAABB_vf44(void *this, f32 *param_1, f32 *param_2, u32 *param_3)
{
    calcRayBoxIntersection_0020810c((f32 *)((u8 *)this + 0x10), param_1, param_2, 0, param_3, 0);
}

void MtGeomAABB_vf40(void *this, f32 *param_1, f32 *param_2, u32 *param_3)
{
    func_0020839c((f32 *)((u8 *)this + 0x10), param_1, param_2, 0, param_3, 0);
}

void MtGeomAABB_vf41(void *this, f32 *param_1, f32 *param_2, u32 *param_3)
{
    rayIntersectsSphere((f32 *)((u8 *)this + 0x10), param_1, param_2, 0, param_3, 0);
}

void MtGeomAABB_vf45(void *this, f32 *param_1, f32 *param_2, u32 *param_3)
{
    func_002086ac((f32 *)((u8 *)this + 0x10), param_1, param_2, 0, param_3, 0);
}
