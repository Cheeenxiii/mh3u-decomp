#include "types.h"
#include "ptr.h"

s32 func_003c9998(s32, void **);
s32 func_00a1c1a8(void **);
void uLight_vf9(u8 *);
void uPointLight_vf10(void **);

typedef s32 VFn10(void **);
void uSynchroPointLight_vf10(void **arg0) {
    if (func_00a1c1a8((void **)((u8 *)arg0 + 0x1A0)) != 0) {
        func_003c9998((s32)((u8 *)arg0 + 0x1A0), arg0);
        uLight_vf9((u8 *)arg0);
        uPointLight_vf10(arg0);
        return;
    }
    VCALL(arg0, 0x10, VFn10)(arg0);
}
