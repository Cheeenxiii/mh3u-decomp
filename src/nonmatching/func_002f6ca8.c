/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_002f6ca8(u8 *self, s32 arg1, f32 farg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *)(*(s32 *)(LD(s32, self, 0x50) + (arg1 * 4)));
    if (temp_r0 != NULL) {
        LD(f32, temp_r0, 0x30) = farg0;
        LD(f32, temp_r0 + 0x30, 4) = farg0;
    }
}
