/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void clearItems_005a54f8(u8 *arg0);
void func_005a65c8(u8 *arg0);
typedef s32 VFn3(void **);
typedef s8 VFn1(void *);
s32 setResource_005a6530(u8 *arg0, void **arg1) {
    if (arg1 == NULL) {
        return 0x40;
    }
    func_005a65c8(arg0);
    LDP(void *, arg0, 0x1C) = arg1;
    if (VCALL(arg1, 0x3, VFn3)(arg1) == 0) {
        return 0x41;
    }
    LD(s8, arg0, 0x2F) = VCALL(LDP(void *, arg0, 0x1C), 0x1, VFn1)(LDP(void *, arg0, 0x1C));
    clearItems_005a54f8(arg0);
    return 0;
}
