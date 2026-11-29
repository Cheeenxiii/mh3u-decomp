#include "types.h"
#include "ptr.h"

s32 strlen_00105564();
s32 func_003ae1e0(void **, s32, s32);
s32 func_00594208(s32, u8);
extern s32 data_00c40728;

typedef s32 VFn16(void **);
void func_003c27b4(u8 *arg0, u8 *arg1) {
    s32 temp_r0;
    void **temp_r4;

    if (LDP(void *, arg0, 0x1E8) != NULL) {
        temp_r0 = func_00594208(data_00c40728, *(LD(s16, arg1, 0x94) + (arg1 + 8)));
        temp_r4 = LDP(void *, arg0, 0x1E8);
        if (temp_r0 != 0) {
            func_003ae1e0(temp_r4, temp_r0, strlen_00105564());
            return;
        }
        VCALL(temp_r4, 0x16, VFn16)(temp_r4);
    }
}
