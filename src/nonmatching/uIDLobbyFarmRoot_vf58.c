/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern void ** initText(void **self);
typedef s32 VFn1C(void **, s32);
void ** uIDLobbyFarmRoot_vf58(void **self) {
    VCALL(self, 0x1C, VFn1C)(self, 0);
    return initText(self);
}
