#include "types.h"
extern void *sAinpc_getActiveNpc(void);
extern void func_00655774(void *p);
void func_005b86e4(void)
{
    void *p = sAinpc_getActiveNpc();
    if (p)
        func_00655774(p);
}
