#include "types.h"

s32 *func_0093a704(s32 *arg0);

void cResource_dtor_0097e108(u8 *arg0);
s32 forEachReverse(s32 **, s32 *, s32, s32);
s32 rStageData_vf15(s32 **);
extern s32 rStageData_vftable;

void rStageData_dtor_0015da64(s32 **arg0) {
    *arg0 = (s32 *)&rStageData_vftable;
    rStageData_vf15(arg0);
    forEachReverse((s32 **)((u8 *)arg0 + 0x60), (s32 *)&func_0093a704, 4, 0x19);
    cResource_dtor_0097e108((u8 *)arg0);
}
