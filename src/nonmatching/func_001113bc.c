/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 func_0010c118(u32 size);
extern void rGUI_zeroMemory(void *ptr);
extern void parseOpenMode(void *arg0, void *arg1, void *arg2);

void func_001113bc(void *r0, void *r1)
{
    u32 *r4;
    u32 r0v;
    void *r5;

    r4 = (u32 *)0x0;
    r0v = r4[0x13];
    if ((r0v & 1) == 0) {
        r4 = (u32 *)0x0;
    } else {
        r4 = (u32 *)(r0v & ~1);
        if (r4 == 0) {
            r5 = (void *)func_0010c118(0x50);
            if (r5 == 0) {
                return;
            }
            r0v = r4[0x13];
            r0v = (r0v | ((u32)r5 & ~1)) | 1;
            r4[0x13] = r0v;
            rGUI_zeroMemory(r5);
            parseOpenMode(r0, r1, r5);
            return;
        }
    }
    parseOpenMode(r0, r1, r4);
}
