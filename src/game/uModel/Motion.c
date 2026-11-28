#include "types.h"

void **func_00105828(s32 *);
extern s32 uModel_Motion_vftable;
extern s32 uModel_Motion_DTI;

u8 *uModel_Motion_dtor_00863c44(u8 *arg0) {
    void **temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &uModel_Motion_vftable;
    temp_r0 = func_00105828(&uModel_Motion_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, (*(s32 *)((u8 *)(arg0) + 0x128)));
    return arg0;
}
