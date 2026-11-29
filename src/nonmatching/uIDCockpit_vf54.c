/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern void ** uID_vf54(void **self);
typedef s32 VFn1C(void **, s32);
void ** uIDCockpit_vf54(void **self) {
    VCALL(self, 0x1C, VFn1C)(self, 0);
    return uID_vf54(self);
}
