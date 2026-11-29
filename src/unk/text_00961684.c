#include "types.h"
#include "ptr.h"

s32 finishLoading();

void func_00961684(u8 *arg0) {
    finishLoading();
    if (LD(u8, arg0, 4) == 1) {
        LD(s8, arg0, 0x244) = 0;
    }
}
