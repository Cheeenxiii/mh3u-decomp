/* Not matching yet: equivalent code, a few instructions differ. */
/* name: startMotion */
#include "types.h"

s32 func_0019acb0();
u8 func_0090772c(u8 *);
void func_0091a280(s32, s32);

s32 uPlayer_startMotion(s32 arg0, s32 arg1) {
    s32 b;
    s32 d;

    b = func_0019acb0();

    d = arg1 - 0x421;
    if (arg1 == 0x421) {
        func_0091a280(arg0, 1);
        return 1;
    }
    if (arg1 < 0x421) {
        d = arg1 - 0x40D;
        if (arg1 == 0x40D) {
            if (b) {
                return 1;
            }
            return 2;
        }
        if (arg1 < 0x40D) {
            d = arg1 - 0x3F1;
            if (arg1 == 0x3F1) {
                func_0091a280(arg0, 1);
                return 1;
            }
            if (arg1 < 0x3F1) {
                if (arg1 == 0x3EA) {
                    func_0091a280(arg0, 1);
                    return 2;
                }
                if (arg1 == 0x3EB) {
                    func_0091a280(arg0, 1);
                    return 1;
                }
            } else {
                if (d == 0x1A) {
                    func_0091a280(arg0, 1);
                    return 1;
                }
                if (d == 0x1B) {
                    if (b) {
                        return 1;
                    }
                    return 2;
                }
            }
        } else {
            if (d == 3) {
                func_0091a280(arg0, 1);
                return 2;
            }
            if (d < 3) {
                if (d == 1) {
                    if (b) {
                        return 1;
                    }
                    return 2;
                }
                if (d == 2) {
                    func_0091a280(arg0, 1);
                    return 1;
                }
            } else {
                if (d == 0xE) {
                    func_0091a280(arg0, 1);
                    return 2;
                }
                if (d == 0xF) {
                    func_0091a280(arg0, 1);
                    return 1;
                }
            }
        }
        if (func_0090772c((u8 *)arg0) == 0) {
            return 2;
        }
        return 1;
    }
    if (d != 0x4A) {
        if (d < 0x4A) {
            if (d == 0x1B) {
                func_0091a280(arg0, 1);
                return 1;
            }
            if (d < 0x1B) {
                if (d == 0x19) {
                    func_0091a280(arg0, 1);
                    return 1;
                }
                if (d == 0x1A) {
                    func_0091a280(arg0, 1);
                    return 1;
                }
            } else {
                if (d == 0x1C) {
                    func_0091a280(arg0, 1);
                    return 1;
                }
                if (d == 0x49) {
                    func_0091a280(arg0, 1);
                    return 2;
                }
            }
            if (func_0090772c((u8 *)arg0) == 0) {
                return 2;
            }
            return 1;
        }
        if (d == 0x4B) {
            func_0091a280(arg0, 1);
            return 2;
        }
        if (d == 0x7B) {
            func_0091a280(arg0, 1);
            return 2;
        }
        if (d != 0x7C && d != 0x7D) {
            if (func_0090772c((u8 *)arg0) == 0) {
                return 2;
            }
            return 1;
        }
    }
    func_0091a280(arg0, 1);
    return 1;
}
