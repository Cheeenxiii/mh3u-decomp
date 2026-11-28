/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00323098(u8 *, s32, s32);
s32 strlen_00105564();
extern void **data_00c406a0;

void uIDCommonHunterNote_setupHunterNoteText(u8 *arg0) {
    s32 temp_r0_11;
    s32 temp_r0_13;
    s32 temp_r0_15;
    s32 temp_r0_3;
    s32 temp_r0_5;
    s32 temp_r0_7;
    s32 temp_r0_9;
    void **temp_r0;
    u8 *temp_r0_10;
    u8 *temp_r0_12;
    u8 *temp_r0_14;
    u8 *temp_r0_2;
    u8 *temp_r0_4;
    u8 *temp_r0_6;
    u8 *temp_r0_8;
    u8 *temp_r4;
    u8 *var_r4;
    u8 *var_r6;
    u8 *var_r6_2;
    u8 *var_r6_3;
    u8 *var_r6_4;
    u8 *var_r6_5;
    u8 *var_r6_6;

    if ((*(u8 *)((u8 *)(arg0) + 0x205)) == 0) {
        temp_r0 = (*(void ***)((u8 *)(arg0) + 0xF8));
        if (temp_r0 != NULL) {
            temp_r4 = *temp_r0;
            if (temp_r4 != NULL) {
                temp_r0_2 = (*(void **)((u8 *)(temp_r4) + 0xF4));
                var_r6 = temp_r0_2;
                if (var_r6 != NULL) {
                    var_r6 = (*(void **)((u8 *)(temp_r0_2) + 0x20));
                }
                temp_r0_3 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 3, 0x208);
                if ((var_r6 != NULL) && (temp_r0_3 != 0)) {
                    func_00323098(var_r6, temp_r0_3, strlen_00105564());
                }
                temp_r0_4 = (*(void **)((u8 *)(temp_r4) + 0xF4));
                if (temp_r0_4 != NULL) {
                    var_r6_2 = (*(void **)((u8 *)(temp_r0_4) + 0x30));
                } else {
                    var_r6_2 = NULL;
                }
                temp_r0_5 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 3, 0x209);
                if ((var_r6_2 != NULL) && (temp_r0_5 != 0)) {
                    func_00323098(var_r6_2, temp_r0_5, strlen_00105564());
                }
                temp_r0_6 = (*(void **)((u8 *)(temp_r4) + 0xF4));
                if (temp_r0_6 != NULL) {
                    var_r6_3 = (*(void **)((u8 *)(temp_r0_6) + 0x38));
                } else {
                    var_r6_3 = NULL;
                }
                temp_r0_7 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 3, 0x20A);
                if ((var_r6_3 != NULL) && (temp_r0_7 != 0)) {
                    func_00323098(var_r6_3, temp_r0_7, strlen_00105564());
                }
                temp_r0_8 = (*(void **)((u8 *)(temp_r4) + 0xF4));
                if (temp_r0_8 != NULL) {
                    var_r6_4 = (*(void **)((u8 *)(temp_r0_8) + 0x40));
                } else {
                    var_r6_4 = NULL;
                }
                temp_r0_9 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 3, 0x20B);
                if ((var_r6_4 != NULL) && (temp_r0_9 != 0)) {
                    func_00323098(var_r6_4, temp_r0_9, strlen_00105564());
                }
                temp_r0_10 = (*(void **)((u8 *)(temp_r4) + 0xF4));
                if (temp_r0_10 != NULL) {
                    var_r6_5 = (*(void **)((u8 *)(temp_r0_10) + 0x48));
                } else {
                    var_r6_5 = NULL;
                }
                temp_r0_11 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 3, 0x20C);
                if ((var_r6_5 != NULL) && (temp_r0_11 != 0)) {
                    func_00323098(var_r6_5, temp_r0_11, strlen_00105564());
                }
                temp_r0_12 = (*(void **)((u8 *)(temp_r4) + 0xF4));
                if (temp_r0_12 != NULL) {
                    var_r6_6 = (*(void **)((u8 *)(temp_r0_12) + 0x58));
                } else {
                    var_r6_6 = NULL;
                }
                temp_r0_13 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 3, 0x20D);
                if ((var_r6_6 != NULL) && (temp_r0_13 != 0)) {
                    func_00323098(var_r6_6, temp_r0_13, strlen_00105564());
                }
                temp_r0_14 = (*(void **)((u8 *)(temp_r4) + 0xF4));
                if (temp_r0_14 != NULL) {
                    var_r4 = (*(void **)((u8 *)(temp_r0_14) + 0x60));
                } else {
                    var_r4 = NULL;
                }
                temp_r0_15 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 3, 0x20E);
                if ((var_r4 != NULL) && (temp_r0_15 != 0)) {
                    func_00323098(var_r4, temp_r0_15, strlen_00105564());
                }
                (*(u8 *)((u8 *)(arg0) + 0x205)) = 1U;
            }
        }
    }
}
