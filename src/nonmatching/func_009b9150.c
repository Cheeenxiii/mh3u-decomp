/* Not matching yet: equivalent code, a few instructions differ. */
/* name: checkActionCondition */
#include "types.h"

u8 *func_002e7414(s32, s32);
s32 func_00590ebc(void);
u8 func_008858f8(u8 *);
extern s32 data_00c179d0;
extern s32 data_00c39f90;
extern s32 data_00c3b978;
extern s32 data_00c406c0;
extern u8 *data_00c42554;

u8 func_009b9150(u8 *arg0, s32 arg1) {
    u8 *sb;
    u8 r0_val;
    u8 r1_val;
    u8 r4_val;
    u8 r5_val;
    u8 r6_val;
    u8 r7_val;
    u8 r8_val;
    u8 *r0_ptr;

    r6_val = 0;
    r7_val = 0;
    sb = *(u8 **)(arg0 + 0xD5C);
    r8_val = 0;
    r0_val = *(u8 *)(sb + 2);
    if (r0_val == 1 || r0_val == 0x5C) {
        r4_val = 1;
    } else {
        r4_val = 0;
    }
    if (r0_val == 0x12 || r0_val == 0x5D) {
        r5_val = 1;
    } else {
        r5_val = 0;
    }
    if (func_00590ebc() != 0) {
        r0_val = *(u8 *)(sb + 2);
        if ((u32)r0_val >= 0x60 && (u32)r0_val <= 0x63) {
            if (*(u8 *)(data_00c42554 + 0xED) == 0x1B) {
                if (*(u8 *)(data_00c42554 + 0xEE) == 1) {
                    r0_ptr = func_002e7414(data_00c179d0, r0_val - 0x60);
                    if (r0_ptr != 0) {
                        r1_val = *r0_ptr;
                        if (r1_val != 0) {
                            r1_val = *(u8 *)(r0_ptr + 0xDC);
                            r0_val = *(u8 *)(r0_ptr + 0xDD);
                            if (r1_val == 1) {
                                r4_val = 1;
                            } else {
                                r4_val = 0;
                            }
                            if (r1_val == 2) {
                                r5_val = 1;
                            } else {
                                r5_val = 0;
                            }
                            if (r0_val == 6) {
                                r7_val = 1;
                            } else {
                                r7_val = 0;
                            }
                            if (r0_val == 8) {
                                r8_val = 1;
                            } else {
                                r8_val = 0;
                            }
                        }
                    }
                }
            }
        }
    }
    if (r4_val != 0) {
        r0_val = *(u8 *)(data_00c406c0 + 0x4CF8) & 0x3F;
        if (r0_val == 6) {
            r7_val = 1;
        } else {
            r7_val = 0;
        }
        if (r0_val == 8) {
            r8_val = 1;
        } else {
            r8_val = 0;
        }
    }
    if (r5_val != 0) {
        r0_val = *(u8 *)(data_00c406c0 + 0x4D08) & 0x3F;
        if (r0_val == 6) {
            r7_val = 1;
        } else {
            r7_val = 0;
        }
        if (r0_val == 8) {
            r8_val = 1;
        } else {
            r8_val = 0;
        }
    }
    switch (arg1) {
    case 3:
        r6_val = r5_val;
        break;
    case 2:
        r6_val = r4_val;
        break;
    case 14:
        r6_val = (r4_val | r5_val) & r7_val;
        break;
    case 16:
        r6_val = (r4_val | r5_val) & r8_val;
        break;
    case 1:
        r6_val = func_008858f8((u8 *)data_00c39f90);
        break;
    }
    return r6_val;
}
