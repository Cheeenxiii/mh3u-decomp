/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0034f234(s32 arg0, s32 arg1);

extern void func_003555cc(s32 arg0, s32 arg1);
void func_0035558c(s32 arg0, s32 arg1) {
    func_0034f234(arg0, 2);
    LD(s32, arg0, 4) = (s32) ((LD(s32, arg0, 4) & ~0x03000000 & ~0xFF0000) | 0x20000);
    LD(s32, arg0, 0x220) = 2;
    func_003555cc(arg0, arg1);
}
