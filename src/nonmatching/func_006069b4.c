/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 setVisible_00474b64(s32, s32);
s32 func_00527adc(s32);
extern s32 data_00c406a0;

void func_006069b4(s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_00527adc(data_00c406a0);
    if (temp_r0 != 0) {
        setVisible_00474b64(temp_r0, arg1);
    }
}
