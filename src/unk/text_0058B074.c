#include "types.h"
#include "ptr.h"

void func_0058b074(u8 *arg0, s32 arg1, s32 arg2) {
    *(s32 *)(LD(s32, arg0, 4) + (arg2 * 4)) = arg1;
}
