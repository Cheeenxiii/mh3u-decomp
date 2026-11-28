#include "types.h"
extern void *func_005b99f4(void);
extern void func_006657fc(void *p);
void func_005b9420(void)
{
    void *p = func_005b99f4();
    if (p)
        func_006657fc(p);
}
