/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateCockpitItems */
#include "types.h"

s32 func_00323098(void **, s32, s32);
s32 func_00526a60(void **, s32, s32);
s32 isFlag(s32, s32);
s32 setFlags_00535d70(u8 *, s32, s32);
s32 strlen_00105564();
s32 cGUIInst_playSequence(s32, s32, s32);
extern void **data_00c406a0;
extern s32 data_00c43360;

void func_00385044(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    void **temp_r5;
    void **temp_r5_2;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x208));
    if ((temp_r0 != 0) && ((*(s32 *)((u8 *)(arg0) + 0x204)) != 0)) {
        if ((*(s32 *)((u8 *)(arg0) + 0x23C)) == 1) {
            cGUIInst_playSequence(temp_r0, 2, 0);
            cGUIInst_playSequence((*(s32 *)((u8 *)(arg0) + 0x204)), 3, 0);
        }
        if ((*(s32 *)((u8 *)(arg0) + 0x23C)) == 0) {
            cGUIInst_playSequence((*(s32 *)((u8 *)(arg0) + 0x208)), 3, 0);
            cGUIInst_playSequence((*(s32 *)((u8 *)(arg0) + 0x204)), 2, 0);
        }
    }
    if ((*(s32 *)((u8 *)(arg0) + 0x238)) == 1) {
        setFlags_00535d70(arg0, (*(s32 *)((u8 *)(arg0) + 0x1F8)), 1);
    }
    temp_r5 = (*(void ***)((u8 *)(arg0) + 0x224));
    temp_r0_2 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x67, 0x23C);
    if (temp_r5 != NULL) {
        if (temp_r0_2 == 0) {
            (*(s32 (**)(void **))((u8 *)(*temp_r5) + 0x5C))(temp_r5);
        } else {
            func_00323098(temp_r5, temp_r0_2, strlen_00105564());
        }
    }
    temp_r5_2 = (*(void ***)((u8 *)(arg0) + 0x228));
    temp_r0_3 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x67, 0x23D);
    if (temp_r5_2 != NULL) {
        if (temp_r0_3 == 0) {
            (*(s32 (**)(void **))((u8 *)(*temp_r5_2) + 0x5C))(temp_r5_2);
        } else {
            func_00323098(temp_r5_2, temp_r0_3, strlen_00105564());
        }
    }
    temp_r0_4 = (*(s32 *)((u8 *)(arg0) + 0x20C));
    (*(s32 *)((u8 *)(arg0) + 0x24C)) = 2;
    (*(s32 *)((u8 *)(arg0) + 0x250)) = 2;
    if (temp_r0_4 != 0) {
        cGUIInst_playSequence(temp_r0_4, 1, 0);
    }
    if (isFlag(data_00c43360, 0x27F) == 0) {
        temp_r0_5 = (*(s32 *)((u8 *)(arg0) + 0x210));
        if (temp_r0_5 != 0) {
            cGUIInst_playSequence(temp_r0_5, 3, 0);
        }
    }
    func_00526a60(data_00c406a0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x67, 0x247), 0);
    (*(s32 *)((u8 *)(arg0) + 0x22C)) = 0xB;
    (*(s32 *)((u8 *)((arg0 + 0x22C)) + 4)) = 0;
}
