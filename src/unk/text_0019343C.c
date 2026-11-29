#include "types.h"
#include "ptr.h"

extern s32 data_00c42e78;

void func_0019343c(s32 arg0, s8 arg1) {
    u8 *temp_r0;

    temp_r0 = (u8 *) (data_00c42e78 + 0x11);
    if (temp_r0 != NULL) {
        LD(s8, temp_r0, 1) = arg1;
    }
}
