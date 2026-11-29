#include "types.h"

void func_002ea738(u8 *arg0, s32 arg1, s32 arg2);
u8 * func_00527adc(u8 *arg0);
extern u8 *data_00c406a0;

void func_00606c10(s32 arg0, s32 arg1, s32 arg2) {
    u8 *temp_r0;

    temp_r0 = func_00527adc(data_00c406a0);
    if (temp_r0 != NULL) {
        func_002ea738(temp_r0, arg1, arg2);
    }
}
