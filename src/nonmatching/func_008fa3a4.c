/* Not matching yet: equivalent code, a few instructions differ. */
/* name: isValidState */
#include "types.h"

s32 func_001988c0(u8 *);
s32 func_00a39820(u8 *, s32);

s32 func_008fa3a4(u8 *arg0) {
    s32 v0;
    s32 v1;

    if (func_00a39820(arg0, 0) != 0) {
        v0 = func_001988c0(arg0);
        v1 = v0 - 0x481;
        if (v0 != 0x481) {
            if ((s32)v0 < 0x481) {
                v1 = v0 - 0x46A;
                if (v0 != 0x46A) {
                    if ((s32)v0 < 0x46A) {
                        if (v0 != 0x450) {
                            v0 = v0 - 0x45A;
                            if ((v0 != 0) && (v0 != 1)) {
                                return 0;
                            }
                        }
                        return 1;
                    }
                    if ((v1 != 1) && (v1 != 2)) {
                        return 0;
                    }
                    return 1;
                }
                return 1;
            }
            if (v1 != 0x1B) {
                if (v1 < 0x1C) {
                    if ((v1 != 10) && (v1 != 11)) {
                        return 0;
                    }
                } else {
                    if ((v1 != 0x1C) && (v1 != 0x1D)) {
                        return 0;
                    }
                }
            }
        }
        return 1;
    } else {
        if (*(u8 *)(*(u32 *)(arg0 + 0xD5C) + 2) != 9) {
            return 0;
        }
        v0 = func_001988c0(arg0);
        if (v0 != 0x450) {
            v1 = v0 - 0x467;
            if ((v1 != 0) && (v1 != 0x1A) && (v1 != 0x31)) {
                return 0;
            }
        }
        return 1;
    }
}
