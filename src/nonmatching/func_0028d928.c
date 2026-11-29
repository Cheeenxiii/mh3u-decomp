/* Not matching yet: equivalent code, a few instructions differ. */
/* name: countAreaParams */
#include "types.h"
#include "game/aAppAreaBase.h"

extern s32 aAppAreaBase_DTI;

s32 func_0028d928(aAppAreaBase *this, s32 count)
{
    aAppAreaBase *area;
    s32 *vtable;
    s32 *dti;

    area = this;
    while (aAppAreaBase_getAreaParam(area) != 0)
    {
        area = (aAppAreaBase *)aAppAreaBase_getAreaParam(area);
        vtable = *(s32 **)area;
        dti = (s32 *)(*(s32 *)(vtable[5] + 4));
        if (dti != (s32 *)(&aAppAreaBase_DTI + 1))
        {
            dti = (s32 *)*(s32 *)(dti + 4);
            if (dti == 0)
            {
                area = 0;
            }
            else
            {
                while (dti != (s32 *)(&aAppAreaBase_DTI + 1))
                {
                    dti = (s32 *)*(s32 *)(dti + 4);
                    if (dti == 0)
                    {
                        return count;
                    }
                }
            }
        }
        if (area == 0)
        {
            break;
        }
        count = count + 1;
    }
    return count;
}
