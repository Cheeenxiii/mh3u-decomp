/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 lbl_004809A8;
extern u32 lbl_004809AC;

void func_00480964(void)
{
    u32 *p;
    u32 tmp;

    p = &lbl_004809A8;
    *p = 0;
    p[2] = 0xFFFFFFFF;
    p[1] = 0;
    do {
        tmp = __ldrex(p);
        if (__strex(1, p) == 0) {
            break;
        }
    } while (1);
    p[1] = 0;
    p[2] = 0;
    p = &lbl_004809AC;
    *p = 0;
}
