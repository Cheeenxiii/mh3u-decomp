#include "types.h"

void **MtDTI_allocator(s32 *);
s32 uEnemy_dtor_00858fe8(u8 *);
s32 func_0097e030();
extern s32 uEm075_vftable;
extern s32 uEm075_DTI;

void uEm075_dtor(u8 *arg0) {
    s32 temp_r4;
    u32 var_r4;
    void **temp_r0_2;
    u8 *temp_r0;

    var_r4 = 0;
    (*(s32 **)((u8 *)(arg0) + 0)) = &uEm075_vftable;
    do {
        temp_r0 = arg0 + (var_r4 * 4);
        if ((*(s32 *)((u8 *)(temp_r0) + 0x2030)) != 0) {
            func_0097e030();
            (*(s32 *)((u8 *)(temp_r0) + 0x2030)) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 0x40U);
    if ((*(s32 *)((u8 *)(arg0) + 0x2130)) != 0) {
        func_0097e030();
        (*(s32 *)((u8 *)(arg0) + 0x2130)) = 0;
    }
    temp_r4 = uEnemy_dtor_00858fe8(arg0);
    temp_r0_2 = MtDTI_allocator(&uEm075_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x2C))(temp_r0_2, temp_r4);
}
