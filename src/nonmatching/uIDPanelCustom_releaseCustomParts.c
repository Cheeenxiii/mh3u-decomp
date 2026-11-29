/* Not matching yet: equivalent code, a few instructions differ. */
/* name: releaseCustomParts */
#include "types.h"
#include "game/uIDPanelCustom.h"

void uIDPanelCustom_releaseCustomParts(uIDPanelCustom *this)
{
    s32 i;
    u32 unitGroup;
    void *parent;

    unitGroup = this->base.base.base.base.base.mUnitGroup;
    parent = 0;
    if (unitGroup != 0) {
        parent = this->base.base.base.base.mpParent;
    }
    if (unitGroup != 0 && parent != 0) {
        for (i = 0; i < 7; i++) {
            if (*(u8 *)((u8 *)this + i * 0x70 + 0x4eb) != 0) {
                FUN_00297cbc((int)((u8 *)this + i * 0x70 + 0x4d0));
            }
        }
        FUN_00391898(this, unitGroup, 0);
        if (this->base.base.base.base.base.mRno != 0) {
            *(u32 *)(this->base.base.base.base.base.mRno + 0x70) &= ~1;
        }
        this->base.base.base.base.mpParent = 0;
        this->base.base.base.base.base.mUnitParam |= 0x20;
    }
}
