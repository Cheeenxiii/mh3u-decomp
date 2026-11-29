/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * func_0015d2e4(s32 arg0, s32 arg1);
extern s32 data_00b6b8d8;

void func_00a02f30(void) {
    u8 *temp_r0;

    temp_r0 = func_0015d2e4(8, 0x10);
    if (temp_r0 == NULL) {
        return;
    }
    LD(s32, temp_r0, 4) = 0;
    LDP(s32, temp_r0, 0) = &data_00b6b8d8;
}
