/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004f58cc();
extern s32 data_00b70e90;

u8 *func_004f1d48(u8 *arg0) {
    s32 *p = (s32 *)arg0;
    p[0] = (s32)&data_00b70e90;
    p[1] = 0;
    func_004f58cc();
    return arg0;
}
