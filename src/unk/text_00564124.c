#include "types.h"
#include "ptr.h"

s32 func_0029822c(s32);

s32 func_00564124(u8 *arg0) {
    if (LD(s32, arg0, 0x3C) == 0) {
        return 0xA;
    }
    func_0029822c(LD(s32, arg0, 4));
    LD(s32, arg0, 0x3C) = (s32) (LD(s32, arg0, 0x3C) - 1);
    return 0;
}
