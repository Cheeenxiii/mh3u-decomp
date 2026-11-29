#include "types.h"
#include "ptr.h"

void setState_004f5618(u8 *arg0, s32 arg1);
void func_004f5578(u8 *arg0_in, s32 arg1) { u8 * arg0 = arg0_in;
    setState_004f5618(arg0, 1);
    LD(s32, arg0, 0x20) = arg1;
}
