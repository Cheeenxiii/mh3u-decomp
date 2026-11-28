#include "types.h"

extern u32 rEnemyStatus_vftable;
extern u32 rEnemyStatus_DTI;
extern void *MtDTI_allocator(u32 *p);
extern void rEnemyStatus_vf15(void *self);
extern void *rAppResource_dtor_0097e104(void *self);

void rEnemyStatus_dtor(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&rEnemyStatus_vftable;
    rEnemyStatus_vf15(self);
    res = rAppResource_dtor_0097e104(self);
    obj = (void **)MtDTI_allocator(&rEnemyStatus_DTI);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
