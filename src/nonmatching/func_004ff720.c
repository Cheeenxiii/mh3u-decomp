/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_005021b0(u8 *arg0, f32 farg0);
void func_004ff720(u8 *arg0, f32 farg0) {
    f32 var_s1;

    var_s1 = 0.0f;
    if (farg0 >= 0.0f) {
        var_s1 = farg0;
    }
    LD(f32, arg0, 0x1C) = var_s1;
    func_005021b0(LDP(u8, arg0, 0x68), farg0);
}
