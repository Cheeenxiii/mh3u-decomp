#include "types.h"
typedef struct S { void *vt; s32 f4; s32 f8; void *fc; } S;
extern void *data_00b6e744;
extern void sCollision_cSbcRegistReserveInfo_dtor_00178d00(void *);
extern void *func_0010ffb0(void *, void (*)(void *));
extern void func_00178d34(void *);
S *release_00aee17c(S *self)
{
    self->vt = &data_00b6e744;
    if (self->fc) {
        func_00178d34(func_0010ffb0(self->fc, sCollision_cSbcRegistReserveInfo_dtor_00178d00));
        self->fc = 0;
    }
    self->f4 = 0;
    self->f8 = 0;
    return self;
}
