/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_002c793c(s32 arg0, s32 arg1, s32);
extern P(u8) data_00ca9f20;

void func_0097c580(s32 arg0, s32 arg1) {
    func_002c793c(LD(s32, data_00ca9f20, 0x24), arg1, arg1);
}
