#include "types.h"
#include "ptr.h"

s32 func_00166674(s32, s32);
s32 func_0097e030(s32);
extern s32 data_00b00f48;
extern s32 data_00ca8920;

typedef s32 FnField58(void **, s32);
typedef s32 FnField40(void **);
void uEffect063_vf6(void **arg0) {
    s32 temp_r0;
    u8 *temp_r0_2;

    temp_r0 = func_00166674(data_00ca8920, data_00b00f48);
    temp_r0_2 = *arg0;
    if (temp_r0 != 0) {
        CALL_FPTR(LD(FPTR(FnField58), temp_r0_2, 0x58))(arg0, temp_r0);
        func_0097e030(temp_r0);
        return;
    }
    CALL_FPTR(LD(FPTR(FnField40), temp_r0_2, 0x40))(arg0);
}
