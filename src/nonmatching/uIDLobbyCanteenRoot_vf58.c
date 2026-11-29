/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern void ** func_0042c89c(void **self);
typedef s32 VFn1C(void **, s32);
void ** uIDLobbyCanteenRoot_vf58(void **self) {
    VCALL(self, 0x1C, VFn1C)(self, 0);
    return func_0042c89c(self);
}
