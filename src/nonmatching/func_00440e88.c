/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 removeNode_0043fae0(u8 *);

void func_00440e88(u8 *arg0) {
    u8 *p;
    if (*(s32 *)(arg0 + 0x90) == 0) {
        return;
    }
    p = arg0;
    while (removeNode_0043fae0(p) != 0) {
    }
}
