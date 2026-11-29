#include "types.h"
#include "ptr.h"

s32 uIDPanel_vf70(void **);
typedef s32 VFn52(void **);
void uIDPanel_createProperty(void);

void uIDPanelButtonGuild_vf70(void **arg0) {
    VCALL(arg0, 0x52, VFn52)(arg0);
    uIDPanel_vf70(arg0);
}

void uIDPanelButtonGuild_createProperty(u8 *self) {
    uIDPanel_createProperty();
}
