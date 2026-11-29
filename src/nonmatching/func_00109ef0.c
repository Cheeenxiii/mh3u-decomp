/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00109c44(void);
s32 func_0010ba8c(void);
void reportError(s32 arg0);
extern s32 data_00ca8bf8;

void func_00109ef0(s32 arg0) {
    s32 var_r0;

    if (arg0 != 0) {
        LD(u8, &data_00ca8bf8, 4) = 1U;
        var_r0 = func_0010ba8c();
        if (((u32) var_r0 >> 0x1F) == 0) { } else {

            reportError(var_r0);
        }
    } else if (LD(u8, &data_00ca8bf8, 4) != 0) {
        LD(u8, &data_00ca8bf8, 4) = 0U;
        var_r0 = func_00109c44();
        if (((var_r0 << 0x16) != 0x81400000) && ((var_r0 << 0x16) != 0xFDC00000) && (((u32) var_r0 >> 0x1F) != 0)) {
            reportError(var_r0);
        }
    }
}
