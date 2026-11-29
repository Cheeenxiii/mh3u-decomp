#include "types.h"

/* Not matching yet: equivalent code, a few instructions differ. */
/* name: showMessageByType */
s32 func_00323098(void **, s32, s32);
s32 strlen_00105564();
extern void **data_00c406a0;

void func_002b6770(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 var_r1;
    u8 *temp_r2;
    u8 *temp_r2_2;

    var_r1 = 0;
    do {
        temp_r2 = (u8 *) (arg0 + (var_r1 * 4));
        var_r1 += 1;
        temp_r2_2 = (*(void **)((u8 *)(temp_r2) + 0x224));
        if (temp_r2_2 != NULL) {
            (*(s32 *)((u8 *)(temp_r2_2) + 0x70)) = (s32) ((*(s32 *)((u8 *)(temp_r2_2) + 0x70)) | 1);
        }
    } while (var_r1 < 3U);
}

void showMessageByType(u8 *arg0, s32 arg1, s32 arg2) {
    s32 var_r2;
    s32 temp_r0;
    void **temp_r5;

    switch (arg2) {
    case 1:
        var_r2 = 0x4E;
        break;
    case 2:
        var_r2 = 0x4F;
        break;
    default:
        var_r2 = 0x4D;
        break;
    case 3:
        var_r2 = 0x50;
        break;
    }
    temp_r5 = (*(void ***)((u8 *)(arg0) + 0x4E0));
    if (temp_r5 == NULL) {
        return;
    }
    temp_r0 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x66, var_r2);
    if (temp_r0 != 0) {
        func_00323098(temp_r5, temp_r0, strlen_00105564());
        return;
    }
    (*(s32 (**)(void **))((u8 *)(*temp_r5) + 0x5C))(temp_r5);
}
