/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void func_86e750(void);

void uShell040_vf16(void *arg0)
{
    u32 v;

    func_86e750();
    v = *(u32 *)((u8 *)arg0 + 4);
    if ((v & 0x2000) != 0)
        return;
    if ((v & 7) != 2 && (v & 7) != 1)
        return;
    *(u32 *)((u8 *)arg0 + 4) = (v & ~7) | 3;
}
