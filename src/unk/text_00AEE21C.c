#include "types.h"
typedef struct S { void *vt; s32 f4; s32 f8; void *fc; } S;
extern void *data_00b6e758;
extern void sCollision_cSbcMoveReserveInfoAll_dtor_00179b04(void *);
extern void *func_0010ffb0(void *, void (*)(void *));
extern void func_00179ba0(void *);
S *destroy_00aee21c(S *self)
{
    self->vt = &data_00b6e758;
    if (self->fc) {
        func_00179ba0(func_0010ffb0(self->fc, sCollision_cSbcMoveReserveInfoAll_dtor_00179b04));
        self->fc = 0;
    }
    self->f4 = 0;
    self->f8 = 0;
    return self;
}
