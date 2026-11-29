/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uIDStartMenu.h"

s32 func_00564810(void **, s32);
s32 initBuffer_00999478();
s32 init_0099b128(s32, s32);
s32 rGUI_copyMemory(s32 *, u8 *, s32);
s32 uIDMakeCharacter_initCharacterMake(u8 *);
s32 uIDStartMenu_createParts(u8 *);
s32 updateState_0054937c();
extern s32 data_00c43360;
extern s32 data_00d47208;

/* name: vf58 */
void uIDStartMenu_vf58(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;
    void **temp_r0_3;
    u8 *temp_r4;

    updateState_0054937c();
    temp_r0 = (*(void **(**)(u8 *, s32))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x100))(arg0, 0x33);
    (*(void ***)((u8 *)(arg0) + 0x17128)) = temp_r0;
    if (temp_r0 != NULL) {
        func_00564810(temp_r0, 0);
        temp_r0_2 = (*(void ***)((u8 *)(arg0) + 0x17128));
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_2) + 0x4C))(temp_r0_2, 3);
        temp_r0_3 = (*(void ***)((u8 *)(arg0) + 0x17128));
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0_3) + 0x50))(temp_r0_3, 0x16);
    }
    uIDStartMenu_createParts(arg0);
    temp_r4 = (u8 *)data_00c43360 + 0x18;
    initBuffer_00999478();
    init_0099b128(data_00c43360, -1);
    if (temp_r4 != NULL) {
        (*(s8 *)((u8 *)(temp_r4) + 3)) = 0;
        (*(s8 *)((u8 *)(temp_r4) + 0x28)) = 8;
        (*(s16 *)((u8 *)(temp_r4) + 0x2A)) = 0;
        rGUI_copyMemory(&data_00d47208, temp_r4, 0x7A00);
    }
    uIDMakeCharacter_initCharacterMake(arg0);
}
