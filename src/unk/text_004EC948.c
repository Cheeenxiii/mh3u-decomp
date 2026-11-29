#include "types.h"
#include "ptr.h"

void clampValues_004ec948(u8 *arg0) {
    if ((s32) (LD(s16, arg0, 0)) < 0x28) {
        LD(s16, arg0, 0) = 0x28;
    }
    if ((s32) (LD(s16, arg0, 2)) < 0x24) {
        LD(s16, arg0, 2) = 0x24;
    }
    if ((s32) (LD(s16, arg0, 6)) > 0x91) {
        LD(s16, arg0, 6) = 0x91;
    }
    if ((s32) (LD(s16, arg0, 8)) > 0x91) {
        LD(s16, arg0, 8) = 0x91;
    }
    if ((s32) (LD(s16, arg0, 0xA)) > 0x91) {
        LD(s16, arg0, 0xA) = 0x91;
    }
}
