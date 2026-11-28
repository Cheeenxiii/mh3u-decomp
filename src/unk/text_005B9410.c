#include "types.h"

extern void *func_005b99f4(void);
extern void func_006657fc(void *p);

u16 func_005b9410(s32 arg0, s32 arg1) {
    return (*(u16 *)((u8 *)((arg0 + (arg1 * 0x12))) + 0x3C));
}

void func_005b9420(void)
{
    void *p = func_005b99f4();
    if (p)
        func_006657fc(p);
}
