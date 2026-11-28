/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
u8 *func_00974308();
extern s32 data_00b5814c;
extern s32 uIDLobbyShoCha4_DTI;

void uIDLobbyShoCha4_createInstance(void) {
    s32 temp_r3;
    s32 var_r3;
    u32 var_r2;
    void **temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;

    temp_r0 = MtDTI_allocator(&uIDLobbyShoCha4_DTI);
    if ((*(s32 (**)(void **, s32, s32, s32))((u8 *)(*temp_r0) + 0x24))(temp_r0, 0x250, 0x10, (*(s32 *)((u8 *)(&uIDLobbyShoCha4_DTI) + 0x1C))) != 0) {
        temp_r0_2 = func_00974308();
        var_r3 = 0;
        var_r2 = 0;
        (*(s32 **)((u8 *)(temp_r0_2) + 0)) = &data_00b5814c;
        do {
            temp_r3 = var_r3 + 1;
            var_r2 += 2;
            temp_r4 = temp_r0_2 + (temp_r3 * 4);
            (*(s32 *)((u8 *)((temp_r0_2 + (var_r3 * 4))) + 0x1E8)) = 0;
            var_r3 = temp_r3 + 1;
            (*(s32 *)((u8 *)(temp_r4) + 0x1E8)) = 0;
        } while (var_r2 < 0x12U);
        (*(s32 *)((u8 *)(temp_r0_2) + 0x230)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x234)) = 0;
        (*(s32 *)((u8 *)(temp_r0_2) + 0x238)) = 0;
    }
}
