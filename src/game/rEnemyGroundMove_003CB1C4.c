#include "types.h"

extern u32 rEnemyGroundMove_vftable;
extern u32 rEnemyGroundMove_DTI;
extern void *MtDTI_allocator(u32 *p);
extern void rEnemyGroundMove_vf15(void *self);
extern void *rAppResource_dtor_0097e104(void *self);

void rEnemyGroundMove_dtor(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&rEnemyGroundMove_vftable;
    rEnemyGroundMove_vf15(self);
    res = rAppResource_dtor_0097e104(self);
    obj = (void **)MtDTI_allocator(&rEnemyGroundMove_DTI);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
