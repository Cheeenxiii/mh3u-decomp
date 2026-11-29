#include "types.h"
#include "ptr.h"

extern s32 data_00cb6328;

void func_004e377c(s32 arg0) {
    LD(s32, &data_00cb6328, 0xC) = arg0;
}
