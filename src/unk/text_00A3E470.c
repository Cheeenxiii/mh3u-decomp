#include "types.h"
#include "ptr.h"

s32 func_00a3e470(u8 *arg0) {
    if ((s32) (LD(s32, arg0, 0x20)) > (s32) (LD(s32, arg0, 0x24))) {
        return 2;
    }
    return 1;
}
