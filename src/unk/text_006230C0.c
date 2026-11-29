#include "types.h"
#include "ptr.h"

void fatalPrintf_00107298(u8 *self, u8 *arg1);
s32 func_0050b008(s32 arg0);
s32 func_0053b6d4(s32 arg0);
extern u8 data_00b14b2c;
extern u8 data_00d932f8;

s32 func_006230c0(u8 *arg0, s32 arg1) {
    s32 temp_r0;

    LD(s32, arg0, 0x418) = arg1;
    temp_r0 = func_0050b008(func_0053b6d4(arg1));
    if ((s32) (temp_r0 & 0x80000000) >= 0) {
        return 1;
    }
    if (temp_r0 == -0x069FAFFE) {
        fatalPrintf_00107298(&data_00d932f8, &data_00b14b2c);
    }
    return 0;
}
