/* Not matching yet: equivalent code, a few instructions differ. */
/* name: checkMotionState */
#include "types.h"
#include "game/uEm042.h"

u8 func_0082adb0(s32 arg0);
s32 func_008457ec(s32, s32);

s32 uEm042_vf64(uEm042 *this) {
    u8 *p;
    u8 c;

    p = *(u8 **)((u8 *)this + 0x1A48);
    c = *(u8 *)(p + 3);
    if (c == 0x2A) {
        if (*(u8 *)(p + 0xDF) == 0xA) {
            if (*(u8 *)(p + 0xE0) == 0x7D) {
                return 0;
            }
            if (*(u8 *)(p + 0xE0) == 0x7C) {
                return 0;
            }
        }
        if (func_0082adb0((s32)this) != 0) {
            return 0;
        }
    } else {
        if (c != 0x2B) {
            return 0;
        }
        if (*(u8 *)(p + 0xDF) == 0xA) {
            if (*(u8 *)(p + 0xE0) == 0x7D) {
                return 0;
            }
            if (*(u8 *)(p + 0xE0) == 0x7C) {
                return 0;
            }
        }
        if (func_0082adb0((s32)this) != 0) {
            return 0;
        }
    }
    func_008457ec((s32)this, 0x32);
    return 1;
}
