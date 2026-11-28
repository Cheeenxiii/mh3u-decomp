/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0022d080();
s32 release_0022d104(u8 *);

void func_00286080(u8 *arg0, s32 arg1) {
    func_0022d080();
    (*(s32 *)((u8 *)(arg0) + 0x78)) = arg1;
    release_0022d104(arg0);
}
