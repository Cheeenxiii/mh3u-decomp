/* Not matching yet: equivalent code, a few instructions differ. */
/* name: startAction */
#include "types.h"

void func_00528840(u8 *arg0, s32 arg1);
extern u8 *data_00c406c0;

void func_005268f8(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u8 *temp_r1;

    (*(s8 *)(arg0 + 0x312)) = 1;
    temp_r1 = data_00c406c0 + 0x4C00 + 0x118;
    (*(s8 *)(temp_r1 + 0xA8)) = 0;
    (*(s8 *)(temp_r1 + 0x2C)) = 0;
    (*(s8 *)(arg0 + 0x310)) = 0;
    (*(s32 *)(arg0 + 0x2F8)) = arg2;
    (*(s32 *)(arg0 + 0x2FC)) = arg3;
    (*(s32 (**)(u8 *))((u8 *)(*(void **)arg0) + 0x48))(arg0);
    (*(s32 (**)(u8 *))((u8 *)(*(void **)arg0) + 0x60))(arg0);
    (*(s32 (**)(u8 *))((u8 *)(*(void **)arg0) + 0x84))(arg0);
    temp_r1 = *(u8 **)(arg0 + 0x38);
    if (temp_r1 != 0) {
        func_00528840(temp_r1, 0x80);
    }
}
