#include "types.h"
#include "ptr.h"

s32 func_00365e50();

typedef s32 VFn36(void *);
void func_005312d8(u8 *arg0) {
    if (LDP(void *, arg0, 0x84) != NULL) {
        func_00365e50();
        VCALL(LDP(void *, arg0, 0x84), 0x36, VFn36)(LDP(void *, arg0, 0x84));
    }
}
