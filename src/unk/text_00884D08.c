#include "types.h"
extern void *func_008a280c(void);
extern void func_008a24e0(void *p);
void func_00884d08(void)
{
    void *p = func_008a280c();
    if (p)
        func_008a24e0(p);
}
