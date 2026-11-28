/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 cSystem_dtor(u8 *);
s32 func_00996974(u8 *);
extern s32 data_00b69b18;
extern s32 data_00c9f3a8;

void sSaveData_vf0(u8 *arg0) {
    s32 *p;

    (*(s32 **)((u8 *)(arg0) + 0)) = &data_00b69b18;
    func_00996974(arg0);
    p = &data_00c9f3a8;
    *p = 0;
    (*(s32 *)((u8 *)(arg0) + 0x170)) = -1;
    cSystem_dtor(arg0);
}
