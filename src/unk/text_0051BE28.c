#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work7/ds7/hid_st0.cpp
typedef unsigned int u32;
void func_0051be2c(u32* p) { *p = 0; }
s32 decRefCount();
extern P(void *) data_00ca8780;
typedef s32 VFnB(void **, s32);

void func_0051be28(void) {

}

s32 *func_0051be38(s32 *arg0) {
    if ((*arg0 != 0) && (decRefCount() == 0)) {
        VCALL(data_00ca8780, 0xB, VFnB)(data_00ca8780, *arg0);
    }
    return arg0;
}
