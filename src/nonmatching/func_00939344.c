/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_0022d080(u8 *arg0);
s64 release_0022d104(u8 *arg0);
void func_00939344(u8 *arg0, s32 arg1) {
    func_0022d080(arg0);
    LD(s32, arg0, 0x78) = 0;
    release_0022d104(arg0);
}
