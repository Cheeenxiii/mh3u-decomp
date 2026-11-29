/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateParentAndFlags */
#include "game/uGameEffectModel.h"

void uGameEffectModel_vf10(uGameEffectModel *this)
{
    s32 result;
    u32 parentFlags;

    result = FUN_0085ab14((int)this);
    if (result == 0)
    {
        if (this->base.mBillboard == 0)
        {
            if (this->base.base.base.base.mpParent != 0)
            {
                parentFlags = *(u32 *)((u32)this->base.base.base.base.mpParent + 4) & 7;
                if ((parentFlags != 2) && (parentFlags != 1))
                {
                    this->base.base.base.base.mpParent = 0;
                }
            }
            *(u32 *)&this->base.base.base.base.mPos.x = *(u32 *)&this->base.base.base.base.mPos.x & 0xFFFFF7FF;
        }
        else
        {
            uCharacter_vf9((uCharacter *)this);
            FUN_00196484((int)this);
            this->base.mBillboard = 0;
        }
    }
}
