#include "types.h"
#include "ptr.h"

extern P(void *) data_00ca8940;

typedef s32 VFnC(void **, s32, s32, s32);
void func_0058434c(s32 arg0, s32 arg1, s32 arg2) {
    VCALL(data_00ca8940, 0xC, VFnC)(data_00ca8940, arg0, arg1, arg2);
}
