/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 func_0082adb0(s32 arg0);
void func_007f36d8(u8 *arg0, u8 arg1, f32 farg0) {
    f32 var_s16;

    var_s16 = farg0;
    if (LD(u8, LDP(void, arg0 + 0x1800, 0x248), 3) == 0x3D) {
        LD(u8, arg0, 0x1F75) = arg1;
        if (LD(u8, arg0, 0x1F75) != 0) {
            if (func_0082adb0((s32) arg0) != 0) {
                var_s16 *= LD(f32, arg0, 0x1F94);
            }
            LD(f32, arg0, 0x1F78) = var_s16;
        }
    }
}
