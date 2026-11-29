#include "types.h"
#include "ptr.h"

extern s32 data_00b04e9c;
extern P(void *) data_00ca8980;
extern s32 rAinpc_DTI;

typedef s32 VFnC(void **, s32 *, s32 *, s32);
s32 loadAinpcData(u8 *arg0) {
    s32 var_r0;

    if ((LD(s32, arg0, 0x60) != 0) || (var_r0 = VCALL(data_00ca8980, 0xC, VFnC)(data_00ca8980, &rAinpc_DTI, &data_00b04e9c, 1), LD(s32, arg0, 0x60) = var_r0, (var_r0 != 0))) {
        var_r0 = 1;
    }
    return var_r0;
}
