#include "types.h"
#include "ptr.h"

extern P(u8) data_00ca87d8;

typedef s32 VFnE(void **, s32);
void func_00973478(void **arg0, s32 arg1) {
    if ((arg1 != 0) && (LD(u8, data_00ca87d8, 0x54) == 0)) {
        VCALL(arg0, 0xE, VFnE)(arg0, arg1);
    }
}
