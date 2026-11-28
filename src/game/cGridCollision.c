#include "types.h"

void **MtDTI_allocator(s32 *);
s32 cGridCollision_release(s32 **);
extern s32 cGridCollision_vftable;
extern s32 cGridCollision_DTI;

void cGridCollision_dtor(s32 **arg0) {
    void **temp_r0;

    *arg0 = &cGridCollision_vftable;
    cGridCollision_release(arg0);
    temp_r0 = MtDTI_allocator(&cGridCollision_DTI);
    (*(s32 (**)(void **, s32 **))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
