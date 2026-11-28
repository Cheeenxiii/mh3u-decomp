/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtArray_dtor_0087169c(u8 *);
void cResource_dtor_0097e108(u8 *);
s32 MtArray_release(u8 *, s32);
extern s32 data_00b58de4;

void rQuestBattleData_dtor_003cbfb0(s32 **arg0) {
    u8 *p;
    *arg0 = &data_00b58de4;
    p = (u8 *)arg0;
    MtArray_release(p + 0x180, 1);
    p = (u8 *)MtArray_release(p + 0x1d0, 1);
    p = (u8 *)MtArray_dtor_0087169c(p);
    p = (u8 *)MtArray_dtor_0087169c(p - 0x14);
    cResource_dtor_0097e108(p - 0x60);
}
