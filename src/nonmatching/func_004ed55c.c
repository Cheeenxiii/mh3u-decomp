/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_004e377c(s32 arg0);
extern u8 data_00ca8e0d;

void func_004ed55c(s32 arg0) {
    if (data_00ca8e0d == 0) {
        func_004e377c(arg0);
        data_00ca8e0d = 1;
    }
}
