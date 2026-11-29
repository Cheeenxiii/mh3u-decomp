#include "types.h"
#include "ptr.h"

u8 *func_005a060c(u8 *arg0, u32 arg1) {
    if ((u32) (LD(u32, arg0, 0xD1C)) <= arg1) {
        return NULL;
    }
    return arg0 + (arg1 * 0x1C) + 0x400 + 0x224;
}
