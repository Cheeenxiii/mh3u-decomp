#include "types.h"
#include "ptr.h"

u8 func_00626c60(s32 arg0) {
    u8 *p;

    p = LDP(u8, arg0 + 0xAC00, 0x398);
    if (p != 0) {
        if (LD(u8, p + 0xA800, 0x13C) != 0) {
            return 1;
        }
        return 0;
    }
    return 0;
}
