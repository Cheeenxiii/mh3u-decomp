#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work7/ds7/hid_st0.cpp
typedef unsigned int u32;
void func_0093a6f8(u32* p) { *p = 0; }
s32 decRefCount();
extern P(void *) data_00ca8780;


typedef s32 VFnB(void **, s32);
s32 *func_0093a704(s32 *arg0) {
    if ((*arg0 != 0) && (decRefCount() == 0)) {
        VCALL(data_00ca8780, 0xB, VFnB)(data_00ca8780, *arg0);
    }
    return arg0;
}
