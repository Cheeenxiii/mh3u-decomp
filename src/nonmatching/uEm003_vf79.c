/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uEm003.h"

/* name: isActionValid */

extern s32 DAT_0069d554;

s32 func_0069e750(u8 *);
u8 func_0069ec38(s32);
s32 func_0082b9a8(s32, s32);
u16 func_001988c4(s32);
s32 uEnemy_vf79();

s32 uEm003_vf79(uEm003 *this, s32 param) {
    s32 result;
    s32 state;
    s32 joint;
    s32 action;
    u8 flags;

    result = uEnemy_vf79();
    state = func_0069e750((u8 *)this);
    joint = -1;

    if (state == 0) {
        if (param == 6) {
            result = 1;
        }
    } else if (state == 1) {
        if (param == 7) {
            result = 1;
        }
        flags = *(u8 *)(DAT_0069d554 + (u32)this);
        if (flags != 0) {
            joint = func_0082b9a8((s32)this, flags);
        }
    } else if (state == 2) {
        if (param == 8) {
            result = 1;
        }
    }

    do {
        action = func_001988c4((s32)this);
        if (action == 200 || action == 202) {
            if (joint == -1) {
                if (param == 9) {
                    result = 1;
                    break;
                }
            } else {
                flags = func_0069ec38((s32)this);
                if (flags != 0) {
                    if (param == 10) {
                        result = 1;
                        break;
                    }
                } else if (param == 11) {
                    result = 1;
                    break;
                }
            }
        }

        if (param == 0x40) {
            if (*(u8 *)((u8 *)*(void **)((u8 *)this + 0x1A48) + 3) == 3) {
                result = 1;
            }
        } else if (param == 0x41) {
            if (*(u8 *)((u8 *)*(void **)((u8 *)this + 0x1A48) + 3) == 0x33) {
                result = 1;
            }
        }
    } while (0);

    return result;
}
