/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00844124(u8 *self, f32 farg0, int);
f32 func_00852324(u8 *self);
void uEm004_vf58(u8 *self, s8 *arg1, s8 *arg2) {
    u8 *temp_r0;

    func_00844124(self, func_00852324(self), 0);
    *arg1 = 0xC;
    *arg2 = 0;
    temp_r0 = LDP(void, self + 0x1800, 0x248);
    LD(f32, temp_r0, 0x3C) = (f32) (LD(f32, temp_r0, 0x3C) + 5000.0f);
}
