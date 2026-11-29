#include "ptr.h"
typedef float f32;
typedef int s32;
typedef struct { union { f32 f; s32 i; } x; f32 y, z, w; } R;
extern P(void) data_00c39f90;
extern R func_00886ef8(void *);
static __inline R rnd(void **pg) { return func_00886ef8(*pg); }
s32 uEm025_isReviveRand(void *self, s32 n)
{
    R r = rnd(&data_00c39f90);
    return r.x.f >= (f32)(s32)((f32)n * 0.5f);
}
