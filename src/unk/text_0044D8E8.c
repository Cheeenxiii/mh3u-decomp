#include "types.h"
#include "ptr.h"

void func_0044d8e8(void) {

}

s32 func_0044d8ec(u8 *arg0, u32 arg1) {
    if ((u32) (LD(u32, arg0, 4)) <= arg1) { } else {
        return *(s32 *)(LD(s32, arg0, 8) + (arg1 * 4));
    }
    return 0;
}

void func_0044d904(u8 *arg0, s32 arg1, u32 arg2) {
    if ((u32) (LD(u32, arg0, 4)) > arg2) {
        *(s32 *)(LD(s32, arg0, 8) + (arg2 * 4)) = arg1;
    }
}
