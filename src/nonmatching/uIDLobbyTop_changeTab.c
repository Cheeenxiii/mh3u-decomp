/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00277560(u8 *, s8);
s32 func_00323098(void **, s32, s32);
s32 setString_00535ba4(u8 *, s32, s32);
s32 strlen_00105564();
s32 uDrawIDGUI_setVisible(void **, s32);
s32 cGUIInst_playSequence(s32, s32, s32);
extern u8 *data_00c179d0;
extern void **data_00c406a0;

void uIDLobbyTop_changeTab(u8 *arg0, u8 arg1) {
    s32 var_r1;
    s32 var_r1_2;
    s32 var_r1_3;
    s32 var_r1_4;
    s32 var_r2;
    s32 var_r2_2;
    s32 var_r2_3;
    s32 var_r2_4;
    s32 temp_r0;
    s32 temp_r0_3;
    u8 temp_r1;
    void **temp_r0_2;
    void **temp_r6;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x324));
    if ((temp_r0 != 0) && ((*(s32 *)((u8 *)(arg0) + 0x3D4)) != 0)) {
        if ((*(s32 *)((u8 *)(arg0) + 0x310)) != 0) {
            switch (arg1) {
            case 0:
                if ((*(u8 *)((u8 *)(arg0) + 0x696)) == 0) {
                    var_r2 = 1;
                    var_r1 = 0;
                } else {
                    var_r2 = 0;
                    var_r1 = 5;
                }
                cGUIInst_playSequence(temp_r0, var_r1, var_r2);
                setString_00535ba4(arg0, (*(s32 *)((u8 *)(arg0) + 0x3D4)), (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x8A, 0xA));
                temp_r0_2 = (*(void ***)((u8 *)(arg0) + 0x3E4));
                if (temp_r0_2 != NULL) {
                    uDrawIDGUI_setVisible(temp_r0_2, 1);
                    temp_r6 = (*(void ***)((u8 *)(arg0) + 0x3E4));
                    temp_r0_3 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x8A, 0xE);
                    if (temp_r0_3 != 0) {
                        func_00323098(temp_r6, temp_r0_3, strlen_00105564());
                    } else {
                        (*(s32 (**)(void **))((u8 *)(*temp_r6) + 0x5C))(temp_r6);
                    }
                }
                func_00277560(arg0, 3);
                break;
            case 1:
                if ((*(u8 *)((u8 *)(arg0) + 0x696)) == 1) {
                    var_r2_2 = 1;
                    var_r1_2 = 0;
                } else {
                    var_r2_2 = 0;
                    var_r1_2 = 7;
                }
                cGUIInst_playSequence(temp_r0, var_r1_2, var_r2_2);
                setString_00535ba4(arg0, (*(s32 *)((u8 *)(arg0) + 0x3D4)), (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x8A, 0xA));
                func_00277560(arg0, 4);
                break;
            case 2:
                temp_r1 = (*(u8 *)((u8 *)(arg0) + 0x696));
                if ((*(u8 *)((u8 *)(data_00c179d0) + 0x889)) != 1) {
                    if (temp_r1 == 2) {
                        var_r2_3 = 1;
                        var_r1_3 = 8;
                    } else {
                        var_r2_3 = 0;
                        var_r1_3 = 4;
                    }
                    cGUIInst_playSequence(temp_r0, var_r1_3, var_r2_3);
                    setString_00535ba4(arg0, (*(s32 *)((u8 *)(arg0) + 0x3D4)), (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x8A, 9));
                } else {
                    if (temp_r1 == 2) {
                        var_r2_4 = 1;
                        var_r1_4 = 0x12;
                    } else {
                        var_r2_4 = 0;
                        var_r1_4 = 6;
                    }
                    cGUIInst_playSequence(temp_r0, var_r1_4, var_r2_4);
                    setString_00535ba4(arg0, (*(s32 *)((u8 *)(arg0) + 0x3D4)), (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x8A, 0x1B));
                }
                func_00277560(arg0, (*(s8 *)((u8 *)(arg0) + 0x698)));
                break;
            }
            (*(u8 *)((u8 *)(arg0) + 0x696)) = arg1;
        }
    }
}
