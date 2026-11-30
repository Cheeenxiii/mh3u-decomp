#include "types.h"

void func_00484868(s32 arg0);
void func_00564810(u8 *self, s32 arg1);
void func_002bb58c(u8 *arg0, s32 arg1) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;

    temp_r0 = (*(u8 **)((u8 *)(arg0) + 0x17110));
    if (temp_r0 != NULL) {
        func_00564810(temp_r0, 1);
    }
    temp_r0_2 = (*(u8 **)((u8 *)(arg0) + 0x170BC));
    if (temp_r0_2 != NULL) {
        func_00564810(temp_r0_2, 1);
    }
    temp_r0_3 = (*(u8 **)((u8 *)(arg0) + 0x170D8));
    if (temp_r0_3 != NULL) {
        func_00564810(temp_r0_3, 1);
    }
    temp_r0_4 = (*(u8 **)((u8 *)(arg0) + 0x170C0));
    if (temp_r0_4 == NULL) {
        return;
    }
    func_00564810(temp_r0_4, 1);
    func_00484868((s32) (*(u8 **)((u8 *)(arg0) + 0x170C0)));
}
