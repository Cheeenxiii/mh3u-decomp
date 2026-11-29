/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00134024(s32);
s32 func_00134040(s32);
s32 func_00323098(void **, s32, s32);
s32 func_00526104(void **, s32, s32);
s32 func_00526a60(void **, s32, s32);
s32 func_00527000(void **);
s32 isFlag(s32, s32);
s32 setFlags_00535d70(u8 *, s32, s32);
s32 strlen_00105564();
s32 cGUIInst_playSequence(s32, s32, s32);
extern P(void *) data_00c406a0;
extern s32 data_00c43360;

/* loadTextures */
typedef s32 VFn23(void **, s32, s32);
typedef s32 VFn17(void **);
typedef s32 VFn35(u8 *);
void loadTextures_00385b84(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r0_10;
    s32 temp_r0_11;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 temp_r0_7;
    s32 temp_r0_8;
    s32 temp_r0_9;
    s32 temp_r4_6;
    s32 var_r4;
    void **temp_r4;
    void **temp_r4_2;
    void **temp_r4_3;
    void **temp_r4_4;
    void **temp_r4_5;
    u8 *temp_r6;
    u8 *r5 = arg0;

    func_00134040(0);
    func_00134024(0);
    temp_r4 = LDP(void *, r5, 0x214);
    temp_r0 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x67, 0x23E);
    if (temp_r4 != NULL) {
        if (temp_r0 != 0) {
            func_00323098(temp_r4, temp_r0, strlen_00105564());
        } else {
            VCALL(temp_r4, 0x17, VFn17)(temp_r4);
        }
    }
    temp_r4_2 = LDP(void *, r5, 0x218);
    temp_r0_2 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x67, 0x23F);
    if (temp_r4_2 != NULL) {
        if (temp_r0_2 != 0) {
            func_00323098(temp_r4_2, temp_r0_2, strlen_00105564());
        } else {
            VCALL(temp_r4_2, 0x17, VFn17)(temp_r4_2);
        }
    }
    temp_r4_3 = LDP(void *, r5, 0x21C);
    temp_r0_3 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x67, 0x240);
    if (temp_r4_3 != NULL) {
        if (temp_r0_3 != 0) {
            func_00323098(temp_r4_3, temp_r0_3, strlen_00105564());
        } else {
            VCALL(temp_r4_3, 0x17, VFn17)(temp_r4_3);
        }
    }
    temp_r4_4 = LDP(void *, r5, 0x220);
    temp_r0_4 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x67, 0x241);
    if (temp_r4_4 != NULL) {
        if (temp_r0_4 != 0) {
            func_00323098(temp_r4_4, temp_r0_4, strlen_00105564());
        } else {
            VCALL(temp_r4_4, 0x17, VFn17)(temp_r4_4);
        }
    }
    temp_r4_5 = LDP(void *, r5, 0x224);
    temp_r0_5 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x67, 0x242);
    if (temp_r4_5 != NULL) {
        if (temp_r0_5 != 0) {
            func_00323098(temp_r4_5, temp_r0_5, strlen_00105564());
        } else {
            VCALL(temp_r4_5, 0x17, VFn17)(temp_r4_5);
        }
    }
    func_00527000(data_00c406a0);
    func_00526a60(data_00c406a0, VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x67, 0x248), 0);
    func_00526104(data_00c406a0, -1, 1);
    var_r4 = 0;
    do {
        temp_r6 = r5 + (var_r4 * 4);
        setFlags_00535d70(r5, LD(s32, temp_r6, 0x1EC), 1);
        temp_r0_6 = LD(s32, temp_r6, 0x204);
        if (temp_r0_6 != 0) {
            cGUIInst_playSequence(temp_r0_6, 0, 0);
        }
        var_r4 += 1;
    } while (var_r4 < 4);
    VCALL(r5, 0x35, VFn35)(r5);
    temp_r4_6 = isFlag(data_00c43360, 0x19);
    temp_r0_7 = isFlag(data_00c43360, 0x1A);
    if (temp_r4_6 & temp_r0_7) {
        LD(s32, r5, 0x5C8) = 0;
    } else if (temp_r4_6 & ~temp_r0_7) {
        LD(s32, r5, 0x5C8) = 1;
    } else if (temp_r0_7 & ~temp_r4_6) {
        LD(s32, r5, 0x5C8) = 2;
    } else {
        LD(s32, r5, 0x5C8) = 3;
    }
    if (temp_r4_6 == 0) {
        temp_r0_8 = LD(s32, r5, 0x204);
        if (temp_r0_8 != 0) {
            cGUIInst_playSequence(temp_r0_8, 3, 0);
        }
    }
    if (temp_r0_7 == 0) {
        temp_r0_9 = LD(s32, r5, 0x208);
        if (temp_r0_9 != 0) {
            cGUIInst_playSequence(temp_r0_9, 3, 0);
        }
    }
    temp_r0_10 = LD(s32, r5, 0x5C8);
    switch (temp_r0_10) {
    case 0:
    case 1:
        /* fallthrough */
    default:
        LD(s32, r5, 0x23C) = 0;
        LD(s32, r5, 0x244) = 0;
        LD(s32, r5, 0x240) = 0;
        break;
    case 2:
        LD(s32, r5, 0x23C) = 1;
        LD(s32, r5, 0x240) = 0;
        LD(s32, r5 + 0x240, 4) = 1;
        break;
    case 3:
        LD(s32, r5, 0x244) = 0;
        LD(s32, r5, 0x240) = 1;
        LD(s32, r5, 0x23C) = 2;
        break;
    }
    temp_r0_11 = LD(s32, r5 + (LD(s32, r5, 0x23C) * 4), 0x204);
    if (temp_r0_11 != 0) {
        cGUIInst_playSequence(temp_r0_11, 1, 0);
    }
    LD(s32, r5, 0x248) = (s32) (LD(s32, r5, 0x23C));
    setFlags_00535d70(r5, LD(s32, r5, 0x1F8), 0);
    LD(s32, r5, 0x22C) = 3;
}
