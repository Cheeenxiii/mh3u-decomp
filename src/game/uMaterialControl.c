#include "types.h"

s32 forEachReverse(u8 *, s32 *, s32, s32);
s32 uFilter_dtor_00565098(s32 **);
extern s32 data_00b5a274;
extern s32 func_003e2964;

void uMaterialControl_dtor_003e2e8c(s32 **arg0) {
    *arg0 = &data_00b5a274;
    forEachReverse((u8 *)arg0 + 0x38, &func_003e2964, 0x18, 0x20);
    uFilter_dtor_00565098(arg0);
}
