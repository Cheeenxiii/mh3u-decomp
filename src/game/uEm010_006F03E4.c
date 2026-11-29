#include "types.h"

/* name: releaseEffects */
void func_0097e030(s32 arg0);
/* name: checkTargetType */
s32 func_00a347bc(s32, u8);
extern s32 data_00c42554;

s32 func_006f03e4(s32 arg0) {
    if ((*(u8 *)((u8 *)((*(void **)((u8 *)((arg0 + 0x1800)) + 0x248))) + 0xDC)) == 0) {
        return 1;
    }
    return 0;
}

void uEm010_vf46(u8 *arg0) {
    s32 *p;

    p = (s32 *)(arg0 + 0x1E74);
    if (*p != 0) {
        func_0097e030(*p);
        *p = 0;
    }
    p = (s32 *)(arg0 + 0x1E78);
    if (*p != 0) {
        func_0097e030(*p);
        *p = 0;
    }
    p = (s32 *)(arg0 + 0x1E7C);
    if (*p != 0) {
        func_0097e030(*p);
        *p = 0;
    }
    p = (s32 *)(arg0 + 0x1E80);
    if (*p != 0) {
        func_0097e030(*p);
        *p = 0;
    }
    p = (s32 *)(arg0 + 0x1E84);
    if (*p != 0) {
        func_0097e030(*p);
        *p = 0;
    }
    p = (s32 *)(arg0 + 0x1E88);
    if (*p != 0) {
        func_0097e030(*p);
        *p = 0;
    }
    p = (s32 *)(arg0 + 0x1E8C);
    if (*p != 0) {
        func_0097e030(*p);
        *p = 0;
    }
    p = (s32 *)(arg0 + 0x1E90);
    if (*p != 0) {
        func_0097e030(*p);
        *p = 0;
    }
}

s32 uEm010_vf67(s32 arg0) {
    s32 temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r4;

    temp_r4 = (u8 *)arg0 + 0x1800;
    temp_r4 = temp_r4 + 0x248;
    temp_r0 = func_00a347bc(data_00c42554, (*(u8 *)((u8 *)((*(void **)(temp_r4))) + 0xDA)));
    switch (temp_r0) {
    case 1:
    case 2:
        /* fallthrough */
    case 4:
    case 12:
        temp_r0_2 = (*(void **)(temp_r4));
        if ((*(u8 *)((u8 *)(temp_r0_2) + 0x11)) != 0) {
            (*(s8 *)((u8 *)(temp_r0_2) + 0xF7)) = 1;
            (*(s8 *)((u8 *)((*(void **)(temp_r4))) + 0xF9)) = 7;
            (*(s8 *)((u8 *)((*(void **)(temp_r4))) + 0xFA)) = 0;
            return 1;
        }
    default:
        return 0;
    }
}
