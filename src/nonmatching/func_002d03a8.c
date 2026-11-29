/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_002d04a0();
void func_002d03a8(u8 *arg0, s32 arg1) {
    s32 var_r1;

    if (LD(u8, LDP(void, arg0, 0xD5C), 0x3D) == 3) {
        var_r1 = 0xE;
    } else {
        var_r1 = 0xD;
    }
    func_002d04a0((s32) arg0, var_r1, 2, 1, 2, arg1);
}
