/* Not matching yet: equivalent code, a few instructions differ. */
/* name: isPlayableMotion */
#include "game/uPlayerTest.h"

s32 func_001988c0(u8 *);
s32 func_00a39820(u8 *, s32);

s32 func_008fa3a4(u8 *arg0) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r1_2;
    s32 temp_r0_3;
    s32 temp_r0_4;

    if (func_00a39820(arg0, 0) != 0) {
        temp_r0 = func_001988c0(arg0);
        temp_r1 = temp_r0 - 0x481;
        if (temp_r0 != 0x481) {
            if (temp_r0 <= 0x481) {
                temp_r1_2 = temp_r0 - 0x46A;
                if (temp_r0 != 0x46A) {
                    if (temp_r0 <= 0x46A) {
                        if (temp_r0 != 0x450) {
                            temp_r0_3 = temp_r0 - 0x45A;
                            if ((temp_r0_3 != 0) && (temp_r0_3 != 1)) {
                                return 0;
                            }
                        }
                        return 1;
                    }
                    if ((temp_r1_2 != 1) && (temp_r1_2 != 2)) {
                        return 0;
                    }
                    return 1;
                }
                return 1;
            }
            switch (temp_r1) {
            case 10:
            case 11:
                return 1;
            case 28:
            case 29:
                return 1;
            }
            return 0;
        }
        return 1;
    } else {
        if ((*(u8 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xD5C))) + 2)) != 9) {
            return 0;
        }
        temp_r0_4 = func_001988c0(arg0);
        if (temp_r0_4 != 0x450) {
            temp_r1_2 = temp_r0_4 - 0x467;
            if ((temp_r1_2 != 0) && (temp_r1_2 != 0x1A) && (temp_r1_2 != 0x31)) {
                return 0;
            }
        }
        return 1;
    }
}
