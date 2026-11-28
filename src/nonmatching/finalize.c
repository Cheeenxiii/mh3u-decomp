/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f1ae8(s32);
s32 release_004f62bc(u8 *);
extern s32 data_00b70db0;

void finalize(u8 *arg0) {
    s32 tmp;

    tmp = (s32)&data_00b70db0;
    *(s32 *)(arg0 + 0x0) = tmp;
    tmp = *(s32 *)(arg0 + 0x18);
    if (tmp != 0) {
        *(s32 *)(arg0 + 0x18) = 0;
    }
    func_004f1ae8(release_004f62bc(arg0 + 8) - 8);
}
