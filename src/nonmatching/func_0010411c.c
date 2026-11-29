/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00109c44(void);
void reportError(s32 arg0);
extern s32 data_00ca8bf8;

void func_0010411c(void) {
    s32 temp_r0;

    if (LD(u8, &data_00ca8bf8, 4) == 0) {
        return;
    }
    LD(u8, &data_00ca8bf8, 4) = 0U;
    temp_r0 = func_00109c44();
    if (((temp_r0 << 0x16) != 0x81400000) && ((temp_r0 << 0x16) != 0xFDC00000) && (((u32) temp_r0 >> 0x1F) != 0)) {
        reportError(temp_r0);
    }
}
