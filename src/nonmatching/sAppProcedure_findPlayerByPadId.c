/* Not matching yet: equivalent code, a few instructions differ. */
/* name: findPlayerByPadId */
#include "game/sAppProcedure.h"

s32 sAppProcedure_findPlayerByPadId(sAppProcedure *this, u32 padId)
{
    s32 id;

    if (padId < 5) {
        id = (s8)padId;
        if (*(u8 *)((u8 *)this + 0xc20) == 1 && *(s8 *)((u8 *)this + 0xc21) == id)
            return 0;
        if (*(u8 *)((u8 *)this + 0xcf0) == 1 && *(s8 *)((u8 *)this + 0xcf1) == id)
            return 1;
        if (*(u8 *)((u8 *)this + 0xdc0) == 1 && *(s8 *)((u8 *)this + 0xdc1) == id)
            return 2;
        if (*(u8 *)((u8 *)this + 0xe90) == 1 && *(s8 *)((u8 *)this + 0xe91) == id)
            return 3;
    }
    return 0xff;
}
