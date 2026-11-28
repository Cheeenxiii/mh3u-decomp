/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00508cc8(u8 *, s32);
extern u8 *data_00c9f398;

void func_002a074c(u8 *arg0, s32 arg1) {
    u8 *p;

    if (arg1 != 0) {
        func_00508cc8(data_00c9f398 + 0x18, 1);
        if ((*(s32 *)(arg0 + 0x28)) & 4) {
            p = data_00c9f398;
            p[0x49] = *(u8 *)(arg0 + 0x274);
        }
        return;
    }
    func_00508cc8(data_00c9f398 + 0x18, 0);
    p = data_00c9f398;
    p[0x49] = 0;
}
