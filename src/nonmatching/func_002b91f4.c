/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00564810(u8 *self, s32 arg1);
void func_002b91f4(u8 *arg0, s32 arg1) {
    u8 *temp_r0;

    temp_r0 = LDP(u8, arg0, 0x170AC);
    if (temp_r0 != NULL) {
        func_00564810(temp_r0, 0);
    }
}
