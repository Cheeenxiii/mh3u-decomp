#include "types.h"

void func_00535c34(u8 *self, u8 *arg1, s32 arg2, s32 arg3);
void func_00368b48(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *temp_r1;

    temp_r1 = (*(u8 **)((u8 *)(arg0) + 0x3EC));
    if ((temp_r1 != NULL) && ((*(u8 **)((u8 *)(arg0) + 0x3F0)) != NULL)) {
        if (arg1 != 0) {
            func_00535c34(arg0, temp_r1, 0, 0);
            func_00535c34(arg0, (*(u8 **)((u8 *)(arg0) + 0x3F0)), 1, 0);
            return;
        }
        func_00535c34(arg0, temp_r1, 1, 0);
        func_00535c34(arg0, (*(u8 **)((u8 *)(arg0) + 0x3F0)), 0, 0);
    }
}
