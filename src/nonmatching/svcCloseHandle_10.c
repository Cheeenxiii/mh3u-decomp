/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_105ecc(void);

void svcCloseHandle_10(void *arg0)
{
    u32 *p;

    func_105ecc();
    p = (u32 *)((u8 *)arg0 + 0x14);
    if (*p != 0) {
        svc(0x23);
        *p = 0;
    }
}
