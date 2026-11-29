#include "types.h"

void func_0057a154(u8 *arg0);
void func_0097e030(s32 arg0);
void release_009a2c54(u8 *arg0) {
    s32 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r0_5;

    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x74))(arg0);
    (*(s32 *)((u8 *)(arg0) + 0x138)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x138)) & ~0x30000000);
    temp_r0 = (*(s32 *)((u8 *)(arg0) + 0x124));
    if (temp_r0 != 0) {
        func_0097e030(temp_r0);
        (*(s32 *)((u8 *)(arg0) + 0x124)) = 0;
    }
    temp_r0_2 = (*(u8 **)((u8 *)(arg0) + 0x150));
    if (temp_r0_2 != NULL) {
        func_0057a154(temp_r0_2);
        (*(u8 **)((u8 *)(arg0) + 0x150)) = NULL;
    }
    temp_r0_3 = (*(u8 **)((u8 *)(arg0) + 0x154));
    if (temp_r0_3 != NULL) {
        func_0057a154(temp_r0_3);
        (*(u8 **)((u8 *)(arg0) + 0x154)) = NULL;
    }
    temp_r0_4 = (*(u8 **)((u8 *)(arg0) + 0x158));
    if (temp_r0_4 != NULL) {
        func_0057a154(temp_r0_4);
        (*(u8 **)((u8 *)(arg0) + 0x158)) = NULL;
    }
    temp_r0_5 = (*(u8 **)((u8 *)(arg0) + 0x15C));
    if (temp_r0_5 != NULL) {
        func_0057a154(temp_r0_5);
        (*(u8 **)((u8 *)(arg0) + 0x15C)) = NULL;
    }
    (*(s32 *)((u8 *)(arg0) + 0x12C)) = -1;
    (*(s32 *)((u8 *)(arg0) + 0x128)) = -1;
}
