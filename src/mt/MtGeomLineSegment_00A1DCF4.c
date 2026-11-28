#include "types.h"

typedef struct {
    u8 pad0[0x10];
    f32 mLineSegment[4];
} MtGeomLineSegment;
extern void func_00203384(f32 *a, f32 *b, void *c, f32 *d, void *e);
extern void func_00203b0c(f32 *a, f32 *b, void *c, f32 *d, void *e);
extern void func_00204658(f32 *a, f32 *b, void *c, f32 *d, void *e);

void MtGeomLineSegment_vf46(MtGeomLineSegment *this, f32 *param_1, u32 param_2, f32 *param_3)
{
    func_00203384(this->mLineSegment, param_1, 0, param_3, 0);
}

void MtGeomLineSegment_vf43(MtGeomLineSegment *this, f32 *param_1, u32 param_2, f32 *param_3)
{
    func_00203b0c(this->mLineSegment, param_1, 0, param_3, 0);
}

void MtGeomLineSegment_vf42(MtGeomLineSegment *this, f32 *param_1, u32 param_2, f32 *param_3)
{
    func_00204658(this->mLineSegment, param_1, 0, param_3, 0);
}
