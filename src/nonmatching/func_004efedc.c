/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_004efd44(u32 *p);
extern s32 data_00b70d08;

s32 func_004efedc(s32 **arg0) {
    func_004efd44((u32 *)(arg0 + 5) - 4);
    *arg0 = &data_00b70d08;
    return -4;
}
