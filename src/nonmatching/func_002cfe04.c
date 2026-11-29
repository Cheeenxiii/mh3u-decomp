/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_002d04a0();
void func_002cfe04(u8 *arg0, s32 arg1) {
    s32 var_r1;

    if (LD(u8, LDP(void, arg0, 0xD5C), 0x3D) == 3) {
        var_r1 = 0x11;
    } else {
        var_r1 = 7;
    }
    func_002d04a0((s32) arg0, var_r1, 2, 2, 2, arg1);
}
