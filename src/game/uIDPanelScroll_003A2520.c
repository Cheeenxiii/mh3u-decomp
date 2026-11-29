#include "types.h"
#include "ptr.h"

s32 uIDPanel_vf53(void **);

typedef s32 VFn1C(void **, s32);
void uIDPanelScroll_vf53(void **arg0) {
    VCALL(arg0, 0x1C, VFn1C)(arg0, 1);
    uIDPanel_vf53(arg0);
}
