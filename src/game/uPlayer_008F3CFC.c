/* name: isMotionPlayable */
#include "types.h"
#include "game/uPlayer.h"

s32 func_008f3cfc(uPlayer *this, s32 arg1) {
    u8 *p;
    s32 v;

    p = (u8 *)this->base.mBillboard;
    if (*(u8 *)(p + 0x3E) != 0) {
        return 0;
    }
    v = *(u16 *)(p + 0x40);
    if (v == 0x4C) {
        goto lab_88;
    }
    if (v < 0x4C) {
        if (v != 0xD) {
            if (v < 0xD) {
                if (v != 0xA && v != 0xB && v != 0xC) {
                    return 0;
                }
            } else if (v != 0xE) {
                if (v != 0x4A && v != 0x4B) {
                    return 0;
                }
                goto lab_88;
            }
        }
    } else if (v != 0x67) {
        if (v < 0x67) {
            if (v != 0x4D && v != 0x4E) {
                if (v != 0x66) {
                    return 0;
                }
                goto lab_a0;
            }
        } else if (v != 0x68 && v != 0x69) {
            return 0;
        }
lab_88:
        if (arg1 == 0 || arg1 == 2) {
            return 1;
        }
        return 0;
    }
lab_a0:
    if (arg1 == 0 || arg1 == 1) {
        return 1;
    }
    return 0;
}
