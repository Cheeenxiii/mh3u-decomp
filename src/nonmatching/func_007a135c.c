/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

f32 func_0082d684(u8 *self);
void func_007a135c(u8 *arg0) {
    f32 temp_s1;
    u8 *temp_r4;
    u8 *temp_r0;

    temp_r4 = arg0 + 0x1800;
    if (LD(u16, LDP(void, temp_r4, 0x248), 0x140) & 6) {
        temp_r0 = LDP(void, temp_r4, 0x248);
        temp_s1 = LD(f32, temp_r0, 0x124) + (func_0082d684(arg0) * 30.0f);
        if (temp_s1 > LD(f32, temp_r0, 0x3C)) {
            LD(f32, temp_r0, 0x3C) = temp_s1;
        }
    }
}
