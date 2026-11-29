#include "types.h"

void MtString_dtor(u8 *self);
void func_0097e030(s32 arg0);
extern s32 data_00b6b934;

u8 *rTexLayout_LayoutData_dtor_0015e2e4(u8 *arg0) {
    s32 temp_r0; int vk0 = 0;

    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x68));
    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b6b934;
    if (temp_r0 != 0) {
        func_0097e030(temp_r0);
        (*(s32 *)((u8 *)(arg0) + 0x68)) = vk0;
    }
    MtString_dtor(arg0 + 0x64);
    MtString_dtor(arg0 + 4);
    return arg0;
}
