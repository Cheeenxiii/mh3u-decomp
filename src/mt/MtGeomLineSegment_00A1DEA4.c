#include "types.h"

typedef struct {
    u8 pad0[0x10];
    f32 mLineSegment[4];
} MtGeomLineSegment;
extern void func_00204dcc(f32 *a, f32 *b, void *c, f32 *d, void *e);
extern void func_002051a0(f32 *a, f32 *b, void *c, f32 *d, void *e);
extern void func_002058d8(f32 *a, f32 *b, void *c, f32 *d, void *e);

void MtGeomLineSegment_vf40(MtGeomLineSegment *this, f32 *param_1, u32 param_2, f32 *param_3)
{
    func_00204dcc(this->mLineSegment, param_1, 0, param_3, 0);
}

void MtGeomLineSegment_vf41(MtGeomLineSegment *this, f32 *param_1, u32 param_2, f32 *param_3)
{
    func_002051a0(this->mLineSegment, param_1, 0, param_3, 0);
}

void MtGeomLineSegment_vf45(MtGeomLineSegment *this, f32 *param_1, u32 param_2, f32 *param_3)
{
    func_002058d8(this->mLineSegment, param_1, 0, param_3, 0);
}
