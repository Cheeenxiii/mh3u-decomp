/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern void *func_0x105fc4(u32 priority);
extern void func_0x1096cc(void);

void MtThread_setPriority(void *thread, u32 priority)
{
    u32 r;
    r = (u32)func_0x105fc4(priority);
    r = *(u32 *)((u8 *)thread + 0x58);
    __asm { svc #0xc }
    if (r & 0x80000000) {
        func_0x1096cc();
    }
}
