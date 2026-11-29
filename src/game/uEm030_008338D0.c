#include "types.h"
#include "ptr.h"

s32 func_008338d0(s32 arg0) {
    if (LD(f32, LDP(void, arg0 + 0x1800, 0x248), 0xA34) > 0.0f) {
        return 1;
    }
    return 0;
}
