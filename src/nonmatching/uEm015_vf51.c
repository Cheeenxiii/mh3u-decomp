/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateState */
#include "types.h"
#include "game/uEm015.h"

u8 func_0082adb0(s32 arg0);
s32 func_0082c4c8(s32 arg0);
s32 func_00844100(s32 arg0);

void uEm015_vf51(u8 *arg0, u8 *arg1, u8 *arg2) {
    u8 c;
    u8 b;

    c = *arg1;
    if (c == 2) {
        b = *arg2;
        if (b == 9) {
            if (func_0082c4c8((s32)arg0) == 0) {
                return;
            }
            b = 10;
        } else if (b < 9) {
            if (b == 0 || b == 3) {
                if (func_0082c4c8((s32)arg0) != 0) {
                    *arg2 = 4;
                }
                return;
            }
            if (b == 5) {
                if (func_0082c4c8((s32)arg0) == 0) {
                    return;
                }
                b = 7;
            } else {
                if (b != 6) {
                    return;
                }
                if (func_0082c4c8((s32)arg0) == 0) {
                    return;
                }
                b = 8;
            }
        } else {
            if (b == 0xc) {
                if (func_0082c4c8((s32)arg0) == 0) {
                    return;
                }
                *arg2 = 0xd;
                return;
            }
            if (b == 0x13) {
                if (func_0082c4c8((s32)arg0) == 0) {
                    return;
                }
                b = 0x14;
            } else {
                if (b == 0x16) {
                    if (func_0082c4c8((s32)arg0) == 0) {
                        return;
                    }
                    *arg2 = 0x17;
                    return;
                }
                if (b != 0x18) {
                    return;
                }
                if (func_0082c4c8((s32)arg0) == 0) {
                    return;
                }
                b = 0x19;
            }
        }
    } else if (c == 5) {
        b = *arg2;
        if (b == 0x1f) {
            if (func_0082c4c8((s32)arg0) == 0) {
                return;
            }
            b = 0x20;
        } else if (b < 0x1f) {
            if (b == 2) {
                if (func_0082c4c8((s32)arg0) == 0) {
                    return;
                }
                *arg2 = 0xd;
                return;
            }
            if (b == 10) {
                if (func_0082c4c8((s32)arg0) == 0) {
                    return;
                }
                b = 0xe;
            } else {
                if (b != 0xb) {
                    return;
                }
                if (func_0082c4c8((s32)arg0) == 0) {
                    return;
                }
                b = 0xf;
            }
        } else if (b == 0x24) {
            if (func_0082c4c8((s32)arg0) == 0) {
                return;
            }
            b = 0x25;
        } else {
            if (b != 0x28) {
                return;
            }
            if (func_0082c4c8((s32)arg0) == 0) {
                return;
            }
            b = 0x29;
        }
    } else {
        if (c != 7) {
            return;
        }
        b = *arg2;
        if (b == 0x40) {
            if (func_00844100((s32)arg0) == 0) {
                return;
            }
            b = 0x3b;
            *arg2 = b;
            return;
        }
        if (b > 0x3f) {
            if (b == 0x49) {
                if (func_00844100((s32)arg0) == 0) {
                    return;
                }
                b = 0x48;
            } else if (b < 0x49) {
                if (b == 0x43) {
                    if (func_00844100((s32)arg0) == 0) {
                        return;
                    }
                    b = 0x42;
                } else if (b == 0x45) {
                    if (func_00844100((s32)arg0) == 0) {
                        return;
                    }
                    b = 0x44;
                } else {
                    if (b != 0x47) {
                        return;
                    }
                    if (func_00844100((s32)arg0) == 0) {
                        return;
                    }
                    b = 0x46;
                }
            } else {
                if (b == 0x4b) {
                    if (func_0082c4c8((s32)arg0) != 0) {
                        *arg1 = 2;
                        *arg2 = 0xd;
                    }
                    return;
                }
                if (b != 0x5b) {
                    return;
                }
                if (func_00844100((s32)arg0) == 0) {
                    return;
                }
                b = 0x5c;
            }
            *arg2 = b;
            return;
        }
        if (b == 0x22) {
            if (func_0082c4c8((s32)arg0) != 0) {
                *arg1 = 2;
                *arg2 = 4;
            }
            return;
        }
        if (b < 0x22) {
            if (b == 6) {
                if (func_00844100((s32)arg0) == 0) {
                    return;
                }
                *arg2 = 0x17;
                return;
            }
            if (b != 7 && b != 0xf) {
                return;
            }
            if ((*(u8 *)((u8 *)(*(void **)((u8 *)arg0 + 0x1A48)) + 3)) == 0x45) {
                if (func_0082adb0((s32)arg0) != 0) {
                    *arg2 = 0x53;
                }
            }
            if (func_00844100((s32)arg0) == 0) {
                return;
            }
            b = 0x18;
            *arg2 = b;
            return;
        }
        if (b == 0x38) {
            if (func_00844100((s32)arg0) == 0) {
                return;
            }
            b = 0x3a;
            *arg2 = b;
            return;
        }
        if (b != 0x39) {
            return;
        }
        if (func_00844100((s32)arg0) == 0) {
            return;
        }
        b = 0x3b;
    }
    *arg2 = b;
}
