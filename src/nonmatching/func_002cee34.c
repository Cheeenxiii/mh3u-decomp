/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_002d1ee0(s32 arg0);
void func_002cee34(s32 arg0, u8 *arg1) {
    s32 temp_r0;

    if ((arg0 != 0) && (arg1 != NULL)) {
        temp_r0 = LD(s32, arg1, 4) & 7;
        if ((temp_r0 != 2) && (temp_r0 != 1)) {
            return;
        }
        if (((arg1 + 0xD60) != NULL) && (LD(u8, arg1, 0xD60) != 0)) {
            func_002d1ee0(LD(s32, arg1 + 0x1C00, 0x264));
        }
    }
}
