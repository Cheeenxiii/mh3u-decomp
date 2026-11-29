/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_005889b8(u8 *arg0, f32 farg0) {
    f32 var_s0;

    var_s0 = farg0;
    if (var_s0 < 0.001f) {
        var_s0 = 0.001f;
    }
    LD(f32, arg0, 8) = var_s0;
}
