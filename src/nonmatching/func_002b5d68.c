/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateLobbyPost */
#include "game/uIDLobbyPost.h"
#include "types.h"

extern void **data_00c406a0;
s32 func_00323098(void **, s32, s32);
s32 strlen_00105564(void);

void func_002b5d68(uIDLobbyPost *this, s32 arg1) {
    s32 var_r2;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    void **temp_r4;
    void **temp_r4_2;
    void **temp_r5;

    if (arg1 < 3) {
        var_r2 = 0x49;
    } else {
        if (arg1 != 3) {
            goto LABEL_1;
        }
        var_r2 = 0x53;
    }
    temp_r0 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x66, var_r2);
    if ((temp_r0 != 0) && (temp_r5 = (void **)this->field_264, (temp_r5 != NULL))) {
        func_00323098(temp_r5, temp_r0, strlen_00105564());
    }

LABEL_1:
    temp_r0_2 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x66, 0x4A);
    temp_r4 = (void **)this->field_268;
    if (temp_r4 != NULL) {
        if (temp_r0_2 != 0) {
            func_00323098(temp_r4, temp_r0_2, strlen_00105564());
        } else {
            (*(s32 (**)(void **))((u8 *)(*temp_r4) + 0x5C))(temp_r4);
        }
    }
    temp_r0_3 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x66, 0x4B);
    temp_r4_2 = (void **)this->field_26C;
    if (temp_r4_2 == NULL) {
        return;
    }
    if (temp_r0_3 != 0) {
        func_00323098(temp_r4_2, temp_r0_3, strlen_00105564());
        return;
    }
    (*(s32 (**)(void **))((u8 *)(*temp_r4_2) + 0x5C))(temp_r4_2);
}
