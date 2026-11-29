/* Not matching yet: equivalent code, a few instructions differ. */
#include "game/uPlayer.h"

s32 func_0019acb0(s32);
u8 func_0090772c(u8 *);
void func_0091a280(s32, s32);

s32 func_0023f67c(uPlayer *this, s32 arg1) {
    s32 bVar1;
    s32 iVar3;
    s32 ret;

    bVar1 = func_0019acb0((s32)this);
    ret = 2;

    if (arg1 == 0x3FA) {
        goto joined;
    }

    if (arg1 < 0x3FA) {
        if (arg1 != 0x3F1) {
            if (arg1 < 0x3F1) {
                if (arg1 == 0x3EA) {
                    goto joined;
                }
                if (arg1 == 0x3EB) {
                    func_0091a280((s32)this, 1);
                    goto joined_func;
                }
            } else {
                iVar3 = arg1 - 0x3F1;
                if (iVar3 == 7) {
                    func_0091a280((s32)this, 1);
                    return 2;
                }
                if (iVar3 == 8) {
                    func_0091a280((s32)this, 1);
                    return 0;
                }
            }
            goto lab;
        }
        func_0091a280((s32)this, 1);
    } else {
        iVar3 = arg1 - 0x3FA;
        if (iVar3 != 0x22) {
            if (iVar3 < 0x22) {
                if (iVar3 == 0x0C || iVar3 == 0x21) {
                    goto joined;
                }
            } else {
                if (iVar3 == 0x27) {
                    func_0091a280((s32)this, 1);
                    goto joined_func;
                }
                if (iVar3 == 0x8E) {
                    return 1;
                }
            }
            goto lab;
        }
        func_0091a280((s32)this, 1);
    }

joined_func:
    return 1;

lab:
    if (func_0090772c((u8 *)this) == 0) {
        return 2;
    }
    return 1;

joined:
    if (bVar1) {
        return 2;
    }
    return 1;
}
