#include "types.h"
#include "ptr.h"

s32 uModel_updateModelStatus();

typedef s32 VFn13(void **);
void uModel_vf9(void **arg0) {
    uModel_updateModelStatus();
    VCALL(arg0, 0x13, VFn13)(arg0);
    VCALL(arg0, 0x14, VFn13)(arg0);
}
