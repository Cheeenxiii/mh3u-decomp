/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00323098(void **, s32, s32);
s32 func_005281f4(s32, s32);
s32 strlen_00105564(s32);
s32 uDrawIDGUI_setVisible(void **, s32);
extern s32 data_00c406a0;

void uIDLobbyGuestHunter_updateHunterModel(u8 *arg0, u8 *arg1) {
    s32 (*var_r1)(void **);
    s32 temp_r1;
    s32 temp_r5_3;
    s32 temp_r6;
    void **temp_r4;
    void **temp_r4_2;
    void **temp_r5;
    void **temp_r5_2;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x2BC));
    if (temp_r0 != NULL) {
        temp_r1 = (*(s32 *)((u8 *)(temp_r0) + 0x70)) | 1;
        (*(s32 *)((u8 *)(temp_r0) + 0x70)) = temp_r1;
        (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x2BC))) + 0x70)) = (s32) (temp_r1 | 2);
    }
    if (((*(u8 *)((u8 *)(arg0) + 0x2CC)) == 0) || (func_005281f4(data_00c406a0, 0) != 0)) {
        temp_r5 = (*(void ***)((u8 *)(arg0) + 0x294));
        if (temp_r5 != NULL) {
            (*(s32 (**)())((u8 *)(*temp_r5) + 0x5C))();
            uDrawIDGUI_setVisible(temp_r5, 1);
        }
        temp_r4 = (*(void ***)((u8 *)(arg0) + 0x298));
        if (temp_r4 != NULL) {
            var_r1 = (*(s32 (**)(void **))((u8 *)(*temp_r4) + 0x5C));
            goto block_11;
        }
        return;
    }
    temp_r5_2 = (*(void ***)((u8 *)(arg0) + 0x294));
    temp_r6 = (*(s32 *)((u8 *)(arg1) + 0x64));
    if (temp_r5_2 != NULL) {
        if (temp_r6 != 0) {
            func_00323098(temp_r5_2, temp_r6, strlen_00105564(temp_r6));
        } else {
            (*(s32 (**)(void **))((u8 *)(*temp_r5_2) + 0x5C))(temp_r5_2);
        }
        uDrawIDGUI_setVisible(temp_r5_2, 1);
    }
    temp_r4_2 = (*(void ***)((u8 *)(arg0) + 0x298));
    temp_r5_3 = (*(s32 *)((u8 *)(arg1) + 0x68));
    if (temp_r4_2 == NULL) {
        return;
    }
    if (temp_r5_3 == 0) {
        var_r1 = (*(s32 (**)(void **))((u8 *)(*temp_r4_2) + 0x5C));
block_11:
        var_r1((*(void ***)((u8 *)(arg0) + 0x298)));
    } else {
        func_00323098(temp_r4_2, temp_r5_3, strlen_00105564(temp_r5_3));
    }
    uDrawIDGUI_setVisible((*(void ***)((u8 *)(arg0) + 0x298)), 1);
}
