#include "types.h"
#include "ptr.h"

extern void *sAinpc_getActiveNpc(void);
extern void func_006657fc(void *p);

u16 func_005b9410(s32 arg0, s32 arg1) {
    return (LD(u16, arg0 + (arg1 * 0x12), 0x3C));
}

void func_005b9420(void)
{
    void *p = sAinpc_getActiveNpc();
    if (p)
        func_006657fc(p);
}
