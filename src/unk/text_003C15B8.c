#include "types.h"

void loadTexture_003c1290(s32 arg0, s32 arg1, u8 *);
s32 func_00323098(void **, s32, s32);
s32 strlen_00105564();
extern void **data_00c406a0;

void func_003c15b8(u8 *arg0, s32 arg1, u8 *arg2, s32 arg3) {
    s32 var_r5;
    void **var_r4;
    u8 *temp_r0;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0x1E8));
    if ((temp_r0 != NULL) && ((*(void ***)((u8 *)(arg0) + 0x210)) != NULL)) {
        if ((*(u8 *)((u8 *)(arg2) + 3)) != 0) {
            (*(s32 *)((u8 *)(temp_r0) + 0x70)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0x70)) & ~1);
            var_r4 = (*(void ***)((u8 *)(arg0) + 0x210));
            var_r5 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x2E, 0x21B);
            if (var_r5 != 0) {
                /* Duplicate return node #8. Try simplifying control flow for better match */
                func_00323098(var_r4, var_r5, strlen_00105564());
                return;
            }
            /* Duplicate return node #9. Try simplifying control flow for better match */
            (*(s32 (**)(void **))((u8 *)(*var_r4) + 0x5C))(var_r4);
            return;
        }
        (*(s32 *)((u8 *)(temp_r0) + 0x70)) = (s32) ((*(s32 *)((u8 *)(temp_r0) + 0x70)) | 1);
        loadTexture_003c1290((s32) arg0, arg1, arg2);
        var_r4 = (*(void ***)((u8 *)(arg0) + 0x210));
        var_r5 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x2E, 0x21A);
        if (var_r5 != 0) {
            func_00323098(var_r4, var_r5, strlen_00105564());
            return;
        }
        (*(s32 (**)(void **))((u8 *)(*var_r4) + 0x5C))(var_r4);
    }
}
