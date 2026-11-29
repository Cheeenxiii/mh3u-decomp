#include "types.h"

void uDrawIDGUI_setVisible(u8 *self, s32 arg1);
void setVisible_00436660(u8 *arg0, s32 arg1) {
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    

    var_r6 = 0;
    var_r7 = 0;
    var_r8 = 0;
    var_r5 = 0;
    switch (arg1) {
    case 0:
        var_r6 = 1;
block_7:
        var_r5 = 1;
        break;
    case 1:
        var_r7 = 1;
        goto block_7;
    case 2:
        var_r8 = 1;
        break;
    }
    temp_r0 = (*(u8 **)((u8 *)(arg0) + 0x430));
    if (temp_r0 != NULL) {
        uDrawIDGUI_setVisible(temp_r0, var_r6);
    }
    temp_r0_2 = (*(u8 **)((u8 *)(arg0) + 0x434));
    if (temp_r0_2 != NULL) {
        uDrawIDGUI_setVisible(temp_r0_2, var_r6);
    }
    temp_r0_3 = (*(u8 **)((u8 *)(arg0) + 0x438));
    if (temp_r0_3 != NULL) {
        uDrawIDGUI_setVisible(temp_r0_3, var_r7);
    }
    temp_r0_4 = (*(u8 **)((u8 *)(arg0) + 0x43C));
    if (temp_r0_4 != NULL) {
        uDrawIDGUI_setVisible(temp_r0_4, var_r8);
    }
    
    if (((u8 *)((*(u8 **)((u8 *)(arg0) + 0x448)))) != NULL) {
        uDrawIDGUI_setVisible(((u8 *)((*(u8 **)((u8 *)(arg0) + 0x448)))), var_r5);
    }
}
