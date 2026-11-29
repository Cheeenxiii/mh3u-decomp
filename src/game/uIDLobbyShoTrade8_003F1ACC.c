#include "types.h"

extern void uID_createProperty();
s64 updateState_0054937c(u8 *arg0, f32 farg0);
s32 func_00323098(void **, s32, s32);
s32 strlen_00105564();
extern void **data_00c406a0;

void uIDLobbyShoTrade8_createProperty(void)
{
    uID_createProperty();
}

void uIDLobbyShoTrade8_vf58(u8 *self) {
    s32 temp_r0_3;
    void **temp_r0;
    void **temp_r4;
    void **var_r0;
    void **var_r1;
    void **var_r1_2;
    void **var_r1_3;
    u8 *temp_r0_2;

    updateState_0054937c(self, 0.0f);
    temp_r0 = (*(void ***)((u8 *)(self) + 0xF8));
    if ((temp_r0 != NULL) && (temp_r0_2 = *temp_r0, (temp_r0_2 != NULL))) {
        var_r1 = (*(void ***)((u8 *)(temp_r0_2) + 0xF4));
        if (var_r1 != NULL) {
            var_r1 = (*(void ***)((u8 *)(var_r1) + 0x28));
        }
        (*(void ***)((u8 *)(self) + 0x1E8)) = var_r1;
        var_r1_2 = (*(void ***)((u8 *)(temp_r0_2) + 0xF4));
        if (var_r1_2 != NULL) {
            var_r1_2 = (*(void ***)((u8 *)(var_r1_2) + 0x14));
        }
        (*(void ***)((u8 *)(self) + 0x1EC)) = var_r1_2;
        var_r1_3 = (*(void ***)((u8 *)(temp_r0_2) + 0xF4));
        if (var_r1_3 != NULL) {
            var_r1_3 = (*(void ***)((u8 *)(var_r1_3) + 0x1C));
        }
        (*(void ***)((u8 *)(self) + 0x1F4)) = var_r1_3;
        var_r0 = (*(void ***)((u8 *)(temp_r0_2) + 0xF4));
        if (var_r0 != NULL) {
            var_r0 = (*(void ***)((u8 *)(var_r0) + 0x24));
        }
        (*(void ***)((u8 *)(self) + 0x1F0)) = var_r0;
    }
    temp_r0_3 = (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x2E, 0x12B);
    temp_r4 = (*(void ***)((u8 *)(self) + 0x1EC));
    if (temp_r0_3 != 0) {
        func_00323098(temp_r4, temp_r0_3, strlen_00105564());
        return;
    }
    (*(s32 (**)(void **))((u8 *)(*temp_r4) + 0x5C))(temp_r4);
}
