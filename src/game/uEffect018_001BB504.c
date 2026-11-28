#include "types.h"

s32 func_001b51f0(u8 *);
s32 func_001b6dc8(u8 *);
s32 func_001ba2b4(u8 *);
s32 func_001ba874(u8 *);
s32 func_001bacd0(u8 *);

void uEffect018_vf10(u8 *arg0) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r1_2;
    u8 *temp_r0;
    u8 *temp_r1;

    temp_r0 = (*(void **)((u8 *)(arg0) + 0xA0));
    temp_r1 = (*(void **)((u8 *)(temp_r0) + 0x5C));
    if (temp_r1 != NULL) {
        temp_r1_2 = (*(s32 *)((u8 *)(temp_r1) + 4)) & 7;
        if ((temp_r1_2 != 2) && (temp_r1_2 != 1)) {
            (*(void **)((u8 *)(temp_r0) + 0x5C)) = NULL;
            /* Duplicate return node #5. Try simplifying control flow for better match */
            (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x40))(arg0);
            return;
        }
        temp_r0_2 = (*(s32 *)((u8 *)(temp_r0) + 8));
        switch (temp_r0_2) {
        case 4:
            func_001bacd0(arg0);
            break;
        case 0:
            func_001b6dc8(arg0);
            break;
        case 2:
            func_001ba2b4(arg0);
            break;
        case 3:
            func_001ba874(arg0);
            break;
        }
        temp_r0_3 = (*(s32 *)((u8 *)(arg0) + 4)) & 7;
        if ((temp_r0_3 != 2) && (temp_r0_3 != 1)) {
            return;
        }
        if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0x148))) + 0x3A)) != 0) {
            func_001b51f0(arg0);
            return;
        }
        return;
    }
    (*(s32 (**)(u8 *))((u8 *)((*(void **)((u8 *)(arg0) + 0))) + 0x40))(arg0);
}
