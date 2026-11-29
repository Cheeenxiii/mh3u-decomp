/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
#include "game/uCnsGroup.h"

s32 func_003b7730(u8 *arg0, s32 arg1);

typedef s32 VFn1D(void **, s32);
void uCnsGroup_updateBlend(void **arg0, s32 arg1, s32 arg2, s32 arg3) {
    VCALL(arg0, 0x1D, VFn1D)(arg0, arg1);
    func_003b7730((u8 *)arg0, arg2);
    VCALL(arg0, 0x16, VFn1D)(arg0, arg3);
}
