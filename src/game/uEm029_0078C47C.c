#include "types.h"

extern s32 uEm029_vftable;

void **MtDTI_allocator(s32 *);
s32 func_0097e030(s32);
s32 uEnemy_dtor_00858fe8(s32 **);
extern s32 uEm029_DTI;

void uEm029_dtor(s32 **arg0) {
    s32 temp_r4;
    void **temp_r0;
    u8 *temp_r5;
    u8 *temp_r5_2;

    temp_r5 = (u8 *)arg0 + 0x1C00 + 0x284;
    *arg0 = (s32 *)&uEm029_vftable;
    if ((*(s32 *)(temp_r5)) != 0) {
        func_0097e030(*(s32 *)(temp_r5));
        (*(s32 *)(temp_r5)) = 0;
    }
    temp_r5_2 = (u8 *)arg0 + 0x1C00 + 0x288;
    if ((*(s32 *)(temp_r5_2)) != 0) {
        func_0097e030(*(s32 *)(temp_r5_2));
        (*(s32 *)(temp_r5_2)) = 0;
    }
    temp_r4 = uEnemy_dtor_00858fe8(arg0);
    temp_r0 = MtDTI_allocator(&uEm029_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4);
}
