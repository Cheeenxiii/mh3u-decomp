#include "types.h"
#include "ptr.h"

s32 func_00a39c8c(u8 *arg0, s32 arg1) {
    if (LD(u8, LDP(void, arg0, 0xD5C), 0x66A) & arg1) {
        return 0;
    }
    return 1;
}
