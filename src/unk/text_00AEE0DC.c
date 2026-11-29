#include "types.h"
#include "ptr.h"
typedef struct S { P(void) vt; s32 f4; s32 f8; P(void) fc; } S;
extern P(void) data_00b6e730;
extern void sCollision_cSbcMoveReserveInfo_dtor_00174368(void *);
extern void *func_0010ffb0(void *, void (*)(void *));
extern void func_0017440c(void *);
S *release_00aee0dc(S *self)
{
    self->vt = &data_00b6e730;
    if (self->fc) {
        func_0017440c(func_0010ffb0(self->fc, sCollision_cSbcMoveReserveInfo_dtor_00174368));
        self->fc = 0;
    }
    self->f4 = 0;
    self->f8 = 0;
    return self;
}
