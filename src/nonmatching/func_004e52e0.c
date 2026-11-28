/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_004e578c(void *);

void func_004e52e0(void *arg0)
{
    u8 *p = (u8 *)arg0;
    s32 r5 = 0;

    if (*(s32 *)(p + 0x14) != 0) {
        if (*(s32 *)(p + 8) != 0) {
            if (*(u8 *)(p + 0x18) != 0) {
                svc(0x20);
                func_004e578c(arg0);
                if (*(s32 *)(p + 0x14) != 0) {
                    svc(0x23);
                    *(s32 *)(p + 0x14) = r5;
                }
            } else {
                *(s32 *)(p + 8) = r5;
                *(s32 *)(p + 0xc) = r5;
            }
        }
    }
}
