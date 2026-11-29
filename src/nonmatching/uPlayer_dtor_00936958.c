/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0088aed0(s32, u8 *);
s32 func_0088e77c(s32 arg0);
s32 func_0088faa4(s32, u8 *);
s32 func_00891940(s32, u8 *);
void func_0097e030(s32 arg0);
s32 removeEntry_0029ee84(s32, s32, u8);
void uCharacter_dtor_0019b6fc(u8 *arg0);
extern s32 data_00b68640;
extern s32 data_00beb6d0;
extern s32 data_00c1bc58;

/* name: destroyPlayer */
void uPlayer_dtor_00936958(u8 *arg0) {
    u32 var_r5;
    u32 var_r5_2;
    u32 var_r5_3;
    u32 var_r6;
    void **temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r5;
    u8 *temp_r6;
    u8 *temp_r6_2;
    u8 *temp_r7;

    temp_r7 = arg0 + 0xD5C;
    *(s32 **)arg0 = &data_00b68640;
    temp_r0 = *(void ***)(temp_r7 + 0x2EC);
    if (temp_r0 != NULL) {
        (*(s32 (**)())(*(s32 *)(*temp_r0) + 4))();
        *(void ***)(temp_r7 + 0x2EC) = NULL;
    }

    var_r6 = 0;
    do {
        temp_r0_2 = arg0 + (var_r6 * 4);
        if (*(s32 *)(temp_r0_2 + 0x22C4) != 0) {
            func_0097e030(*(s32 *)(temp_r0_2 + 0x22C4));
            *(s32 *)(temp_r0_2 + 0x22C4) = 0;
        }
        if (*(s32 *)(temp_r0_2 + 0x22F0) != 0) {
            func_0097e030(*(s32 *)(temp_r0_2 + 0x22F0));
            *(s32 *)(temp_r0_2 + 0x22F0) = 0;
        }
        if (*(s32 *)(temp_r0_2 + 0x2348) != 0) {
            func_0097e030(*(s32 *)(temp_r0_2 + 0x2348));
            *(s32 *)(temp_r0_2 + 0x2348) = 0;
        }
        var_r6 += 1;
    } while (var_r6 < 0xB);

    func_0088aed0(data_00beb6d0, arg0);
    func_0088faa4(data_00beb6d0, arg0);
    func_00891940(data_00beb6d0, arg0);

    var_r5 = 0;
    do {
        temp_r6 = arg0 + (var_r5 * 4) + 0x2400;
        temp_r6 += 0xD8;
        if (*(s32 *)temp_r6 != 0) {
            func_0097e030(*(s32 *)temp_r6);
            *(s32 *)temp_r6 = 0;
        }
        var_r5 += 1;
    } while (var_r5 < 0x20);

    var_r5_2 = 0;
    do {
        temp_r6_2 = arg0 + (var_r5_2 * 4) + 0x2400;
        if (*(s32 *)(temp_r6_2 + 0x158) != 0) {
            func_0097e030(*(s32 *)(temp_r6_2 + 0x158));
            *(s32 *)(temp_r6_2 + 0x158) = 0;
        }
        var_r5_2 += 1;
    } while (var_r5_2 < 5);

    temp_r5 = arg0 + 0x2400;
    if (*(s32 *)(temp_r5 + 0x16C) != 0) {
        func_0097e030(*(s32 *)(temp_r5 + 0x16C));
        *(s32 *)(temp_r5 + 0x16C) = 0;
    }

    removeEntry_0029ee84(data_00c1bc58, 5, *(u8 *)(temp_r7 + 0x3C));
    removeEntry_0029ee84(data_00c1bc58, 4, *(u8 *)(temp_r7 + 0x3C));

    var_r5_3 = 0;
    do {
        removeEntry_0029ee84(
            data_00c1bc58,
            6,
            var_r5_3 + ((u32)*(u8 *)(temp_r7 + 0x3C) << 0x10)
        );
        var_r5_3 += 1;
    } while (var_r5_3 < 7);

    temp_r0_3 = temp_r7;
    if (*(u8 *)(temp_r0_3 + 2) != 1) {
        removeEntry_0029ee84(data_00c1bc58, 0x11, *(u8 *)(temp_r0_3 + 0x3C));
    }
    removeEntry_0029ee84(data_00c1bc58, 0x1B, *(u8 *)(temp_r7 + 0x3C));
    func_0088e77c(*(u8 *)(temp_r7 + 0x3C));
    uCharacter_dtor_0019b6fc(arg0);
}
