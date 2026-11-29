#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work7/ds7/hid_st0.cpp
typedef unsigned int u32;
void func_0010668c(u32* p) { *p = 0; }
extern s32 data_00ca8bf8;


s32 func_00106698(void) {
    return (LD(s32, &data_00ca8bf8, 0xB0)) & 7;
}
