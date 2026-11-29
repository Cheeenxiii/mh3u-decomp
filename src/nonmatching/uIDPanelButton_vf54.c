/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern void ** uIDPanel_vf54(void **self);
typedef s32 VFn52(void **);
void ** uIDPanelButton_vf54(void **self) {
    VCALL(self, 0x52, VFn52)(self);
    return uIDPanel_vf54(self);
}
