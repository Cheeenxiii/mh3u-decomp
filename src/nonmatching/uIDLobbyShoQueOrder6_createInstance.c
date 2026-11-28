/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *func_00974308();
extern s32 data_00b5ef34;
extern s32 uIDLobbyShoQueOrder6_DTI;

void uIDLobbyShoQueOrder6_createInstance(void) {
    s32 temp_r3;
    s32 var_r2;
    s32 var_r3;
    void **temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;

    temp_r0 = MtDTI_allocator(&uIDLobbyShoQueOrder6_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x268, 0x10, (*(s32 *)((u8 *)(&uIDLobbyShoQueOrder6_DTI) + 0x1C))) != 0) {
        temp_r0_2 = func_00974308();
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b5ef34;
        (*(s8 *)((u8 *)(temp_r0_2) + 0x260)) = 0;
        (*(s16 *)((u8 *)(temp_r0_2) + 0x262)) = 0;
        var_r3 = 0;
        var_r2 = 0;
        do {
            temp_r3 = var_r3 + 1;
            var_r2 += 2;
            temp_r4 = temp_r0_2 + (temp_r3 * 4);
            (*(s32 *)((u8 *)((temp_r0_2 + (var_r3 * 4))) + 0x1EC)) = 0;
            var_r3 = temp_r3 + 1;
            (*(s32 *)((u8 *)(temp_r4) + 0x1EC)) = 0;
        } while (var_r2 < 0xE);
    }
}
