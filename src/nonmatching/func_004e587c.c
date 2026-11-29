/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s64 func_00103798(s32 arg0);
void func_00103868(s32 arg0);
void func_004e8374(s32 arg0);
s32 func_004e85e8(void);
s64 func_004e8634(void);
s32 func_004e9850(void);
s32 initOnce(s32 arg0);
extern s32 data_00ca8d8c;

s64 func_004e587c(s32 arg0) {
    s32 temp_r0;
    s8 temp_r0_2;

    func_004e8374(arg0);
    if ((LD(u8, &data_00ca8d8c, 0) == 0) && (((u32) func_004e8634() >> 0x1F) == 0)) {
        temp_r0 = initOnce(func_004e85e8()) & 0x80000000;
        if (!(temp_r0 & 0x80000000)) {
            func_00103798(temp_r0);
            temp_r0_2 = (s8) func_004e9850();
            LD(s8, &data_00ca8d8c, 3) = temp_r0_2;
            func_00103868((s32) temp_r0_2);
            LD(u8, &data_00ca8d8c, 0) = 1U;
        }
    }
    return 0;
}
