#include "types.h"

void **func_00105828(s32 *);
s32 func_0032a418(s32 **);
extern s32 cGridCollision_vftable;
extern s32 cGridCollision_DTI;

void cGridCollision_dtor(s32 **arg0) {
    void **temp_r0;

    *arg0 = &cGridCollision_vftable;
    func_0032a418(arg0);
    temp_r0 = func_00105828(&cGridCollision_DTI);
    (*(s32 (**)(void **, s32 **))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
