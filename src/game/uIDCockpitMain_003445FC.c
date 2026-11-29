#include "types.h"
#include "ptr.h"

s32 uID_vf53(void **);
s32 uID_vf54(void **);

typedef s32 VFn1C(void **, s32);
void uIDCockpitMain_vf53(void **arg0) {
    VCALL(arg0, 0x1C, VFn1C)(arg0, 1);
    uID_vf53(arg0);
}

void uIDCockpitMain_vf54(void **arg0) {
    VCALL(arg0, 0x1C, VFn1C)(arg0, 0);
    uID_vf54(arg0);
}
