#include "types.h"

extern u32 rMHSoundEmitter_vftable;
extern u32 rMHSoundEmitter_DTI;
extern void *MtDTI_allocator(u32 *p);
extern void rMHSoundEmitter_stopAllSounds(void *self);
extern void *cResource_dtor_0097e108(void *self);

void rMHSoundEmitter_dtor(void *self)
{
    void *res;
    void **obj;

    *(u32 *)self = (u32)&rMHSoundEmitter_vftable;
    rMHSoundEmitter_stopAllSounds(self);
    res = cResource_dtor_0097e108(self);
    obj = (void **)MtDTI_allocator(&rMHSoundEmitter_DTI);
    (*(void (**)(void *, void *))(*(u32 *)obj + 0x2c))(obj, res);
}
