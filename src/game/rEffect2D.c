#include "types.h"

void **func_00105828(s32 *);
s32 cResource_dtor_0097e108(u8 *);
s32 func_0097e6e8(u8 *);
extern s32 rEffect2D_vftable;
extern s32 rEffect2D_DTI;

void rEffect2D_dtor(u8 *arg0) {
    s32 temp_r4;
    void **temp_r0;

    (*(s32 **)((u8 *)(arg0) + 0)) = &rEffect2D_vftable;
    func_0097e6e8(arg0);
    (*(s32 *)((u8 *)(arg0) + 0x6C)) = 0;
    temp_r4 = cResource_dtor_0097e108(arg0);
    temp_r0 = func_00105828(&rEffect2D_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
