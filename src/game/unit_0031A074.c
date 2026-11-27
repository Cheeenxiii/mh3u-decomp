#include "types.h"

void **func_00105828(s32 *);
s32 func_00319e78(s32 **);
extern s32 MtPropertyList_vftable;
extern s32 MtPropertyList_DTI;

void MtPropertyList_dtor(s32 **arg0) {
    void **temp_r0;

    *arg0 = &MtPropertyList_vftable;
    func_00319e78(arg0);
    temp_r0 = func_00105828(&MtPropertyList_DTI);
    (*(s32 (**)(void **, s32 **))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
