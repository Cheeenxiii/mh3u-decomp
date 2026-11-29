#include "types.h"

void disableObjects();
void uDrawIDGUI_setVisible(u8 *self, s32 arg1);

void func_0051e7f4(s32 arg0, s32 arg1) {
    s32 var_r5;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;

    var_r5 = 0;
    do {
        temp_r4 = (u8 *) (arg0 + (var_r5 * 4));
        temp_r0 = (*(void **)((u8 *)(temp_r4) + 0xC));
        if (temp_r0 != NULL) {
            (*(s32 *)((u8 *)(temp_r0) + 0x70)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0x70)) | 1);
        }
        temp_r0_2 = (*(void **)((u8 *)(temp_r4) + 0x2C));
        if (temp_r0_2 != NULL) {
            (*(s32 *)((u8 *)(temp_r0_2) + 0x70)) = (s32) ((*(s32 *)((u8 *)(temp_r0_2) + 0x70)) | 1);
        }
        temp_r0_3 = (*(u8 **)((u8 *)(temp_r4) + 0x4C));
        if (temp_r0_3 != NULL) {
            uDrawIDGUI_setVisible(temp_r0_3, 1);
        }
        temp_r0_4 = (*(u8 **)((u8 *)(temp_r4) + 0x6C));
        if (temp_r0_4 != NULL) {
            uDrawIDGUI_setVisible(temp_r0_4, 1);
        }
        temp_r0_5 = (*(u8 **)((u8 *)(temp_r4) + 0x8C));
        if (temp_r0_5 != NULL) {
            uDrawIDGUI_setVisible(temp_r0_5, 1);
        }
        var_r5 += 1;
    } while (var_r5 < 8);
    disableObjects(arg0 + 0xCC);
}

void func_0051e87c(void)
{
}
