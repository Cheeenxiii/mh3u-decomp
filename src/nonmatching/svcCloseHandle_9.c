/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_004f08b0(void *);
extern void func_004ef0b0(void);

void svcCloseHandle_9(void *arg)
{
    u32 *p;
    u32 v;

    p = (u32 *)((u8 *)arg + 0x7c);
    v = *p;
    *(u32 *)arg = 0xE3A01000;
    if (v != 0) {
        __asm("svc #0x23");
        *p = 0;
    }
    func_004f08b0(arg);
    func_004ef0b0();
}
