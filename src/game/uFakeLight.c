#include "types.h"
#include "ptr.h"

s32 func_0097e030(s32);
extern s32 data_00b00e0c;
extern P(void *) data_00ca8980;
extern s32 rModel_DTI;

typedef s32 VFnC(void **, s32 *, s32, s32);
typedef s32 FnField58(void **, s32);
typedef s32 FnField40(void **);
void uFakeLight_vf6(void **arg0) {
    s32 temp_r0;
    u8 *temp_r0_2;

    temp_r0 = VCALL(data_00ca8980, 0xC, VFnC)(data_00ca8980, &rModel_DTI, data_00b00e0c, 1);
    temp_r0_2 = *arg0;
    if (temp_r0 != 0) {
        CALL_FPTR(LD(FPTR(FnField58), temp_r0_2, 0x58))(arg0, temp_r0);
        func_0097e030(temp_r0);
        return;
    }
    CALL_FPTR(LD(FPTR(FnField40), temp_r0_2, 0x40))(arg0);
}
