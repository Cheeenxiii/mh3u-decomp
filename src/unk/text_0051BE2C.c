#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work7/ds7/hid_st0.cpp
typedef unsigned int u32;
void func_0051be2c(u32* p) { *p = 0; }
s32 decRefCount();
extern void **data_00ca8780;


s32 *func_0051be38(s32 *arg0) {
    if ((*arg0 != 0) && (decRefCount() == 0)) {
        (*(s32 (**)(void **, s32))((u8 *)(*data_00ca8780) + 0x2C))(data_00ca8780, *arg0);
    }
    return arg0;
}
