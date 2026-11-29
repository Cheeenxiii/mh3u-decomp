#include "types.h"
#include "ptr.h"

typedef s32 VFn6(void **, s32);
s32 cGUIFontFilterGradationOverlay_createProperty(void **arg0, s32 arg1) {
    return VCALL(arg0, 0x6, VFn6)(arg0, arg1);
}
