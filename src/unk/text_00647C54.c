#include "types.h"
#include "ptr.h"

s32 func_00647c54(s32 arg0, u8 *arg1) {
    if ((u32) (LD(u32, arg1, 8)) > 0xC61C4000U) {
        return 1;
    }
    return 0;
}
