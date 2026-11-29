/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_00656b6c();
void func_0067161c(u8 *arg0) {
    f32 temp_s0;
    u8 *temp_r1;

    temp_r1 = LDP(void, arg0, 0xD5C);
    if (LD(u8, temp_r1, 0x62F) == 2) {
        temp_s0 = (f32) (LD(s32, temp_r1, 0xD0)) / (f32) (LD(s32, temp_r1 + 0xD0, 4));
        if (temp_s0 > 0.7f) {
            func_00656b6c((s32) arg0, 9, 6, 0, 2, 0, 2);
        } else {
            if (temp_s0 > 0.3f) {
                func_00656b6c((s32) arg0, 9, 7, 0, 2);
                return;
            }
            func_00656b6c((s32) arg0, 9, 8, 0, 2);
        }
    }
}
