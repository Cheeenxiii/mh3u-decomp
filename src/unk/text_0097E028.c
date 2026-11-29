#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work4/agent2/b5/func_001E536C.cpp
int func_0097e028(void *self) { return 1; }
extern P(void *) data_00ca8980;


typedef s32 VFnF(void **, s32);
void func_0097e030(s32 arg0) {
    VCALL(data_00ca8980, 0xF, VFnF)(data_00ca8980, arg0);
}
