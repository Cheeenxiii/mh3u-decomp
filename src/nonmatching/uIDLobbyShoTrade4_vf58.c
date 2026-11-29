/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateTrade */
#include "game/uIDLobbyShoTrade4.h"

s32 func_00323098(void **, s32, s32);
s32 strlen_00105564();
s32 updateState_0054937c(void *, f32);
extern void **data_00c406a0;

void uIDLobbyShoTrade4_vf58(uIDLobbyShoTrade4 *this) {
    s32 temp_r0_2;
    void **temp_r0;
    void **var_r7;
    u8 *temp_r1;
    u8 *temp_r4;
    u8 *var_r0;

    updateState_0054937c(this, 1.0f);
    temp_r0 = (*(void ***)((u8 *)this + 0xF8));
    if ((temp_r0 != NULL) && (temp_r4 = *temp_r0, (temp_r4 != NULL))) {
        temp_r0_2 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x67, 0x124);
        temp_r1 = (*(void **)((u8 *)temp_r4 + 0xF4));
        if (temp_r1 != NULL) {
            var_r7 = (*(void ***)((u8 *)temp_r1 + 0x20));
        } else {
            var_r7 = NULL;
        }
        (*(void ***)((u8 *)this + 0x1E8)) = var_r7;
        if (temp_r0_2 != 0) {
            func_00323098(var_r7, temp_r0_2, strlen_00105564());
        } else {
            (*(s32 (**)(void **))((u8 *)(*var_r7) + 0x5C))(var_r7);
        }
        var_r0 = (*(void **)((u8 *)temp_r4 + 0xF4));
        if (var_r0 != NULL) {
            var_r0 = (*(void **)((u8 *)var_r0 + 0x24));
        }
        (*(void **)((u8 *)this + 0x1EC)) = var_r0;
    }
}
