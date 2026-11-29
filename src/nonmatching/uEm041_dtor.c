/* Not matching yet: equivalent code, a few instructions differ. */
/* name: dtor */
#include "types.h"
#include "game/uEm041.h"

void **MtDTI_allocator(s32 *);
void func_0097e030(s32 arg0);
s32 uEnemy_dtor_00858fe8(s32 **);
extern s32 data_00b669e4;
extern s32 uEm041_DTI;

void uEm041_dtor(s32 **arg0) {
    s32 temp_r4_2;
    s32 temp_r3;
    u32 var_r4;
    void **temp_r0;
    u8 *temp_r4;
    u8 *temp_r5;

    temp_r4 = (u8 *)arg0 + 0x1C00;
    *arg0 = &data_00b669e4;
    temp_r3 = *(s32 *)((u8 *)(temp_r4) + 0x31C);
    if (temp_r3 != 0) {
        func_0097e030(temp_r3);
        *(s32 *)((u8 *)(temp_r4) + 0x31C) = 0;
    }
    var_r4 = 0;
    do {
        temp_r5 = (u8 *)arg0 + (var_r4 * 4) + 0x1000;
        temp_r3 = *(s32 *)((u8 *)(temp_r5) + 0xF20);
        if (temp_r3 != 0) {
            func_0097e030(temp_r3);
            *(s32 *)((u8 *)(temp_r5) + 0xF20) = 0;
        }
        var_r4 += 1;
    } while (var_r4 < 0x40U);
    temp_r4_2 = uEnemy_dtor_00858fe8(arg0);
    temp_r0 = MtDTI_allocator(&uEm041_DTI);
    (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r4_2);
}
