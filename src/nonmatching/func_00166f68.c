/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateSomething */
#include "types.h"

extern u8 *g_00000000;

void func_00166f68(void *arg0, u8 *arg1)
{
    u8 *p;
    u32 r5;

    if (arg1[0xf] != g_00000000[0xee]) {
        return;
    }
    r5 = 0;
    if (func_003b88e0(0xf8, 0x10) != 0) {
        r5 = init_003b8844();
        func_003b79ec(r5, arg1);
    }
    insertNode_005a16fc(g_00000000, 0xd, r5, 0, 0);
}
