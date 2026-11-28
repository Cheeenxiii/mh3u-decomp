/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004e377c();
extern u8 data_00ca8e0d;

void func_004ed55c(void) {
    if (data_00ca8e0d == 0) {
        func_004e377c();
        data_00ca8e0d = 1;
    }
}
