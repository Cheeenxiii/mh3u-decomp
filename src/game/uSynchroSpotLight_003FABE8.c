#include "types.h"
#include "ptr.h"

s32 func_003c9998(void **, void **);
s32 func_00a1c1a8(void **);
void uLight_vf9(void **);
void uSpotLight_vf10(void **);

typedef void VFn10(void **);
void uSynchroSpotLight_vf10(void **arg0) {
    if (func_00a1c1a8((void **)((u8 *)arg0 + 0x1E0)) != 0) {
        func_003c9998((void **)((u8 *)arg0 + 0x1E0), arg0);
        uLight_vf9(arg0);
        uSpotLight_vf10(arg0);
        return;
    }
    VCALL(arg0, 0x10, VFn10)(arg0);
}
