/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_002c8de8(u8 *arg0, u8 *arg1, u8 *arg2, s32 arg3);
extern P(u8) data_00ca9f20;

void func_0097c96c(s32 arg0, u8 *arg1, u8 *arg2, s32 arg3) {
    func_002c8de8(LDP(u8, data_00ca9f20, 0x24), arg1, arg2, arg3);
}
