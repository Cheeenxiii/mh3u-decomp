/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void findNode(void);

void func_003a9104(void *r0, u32 *r1)
{
    u32 *p = r0;
    u32 v = *r1;

    if (v != 0) {
        v = v + 8;
    } else {
        v = 0x003a912c;
    }
    findNode();
    p[1] = v;
}
