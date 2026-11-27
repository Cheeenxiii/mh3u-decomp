#include "types.h"

extern u32 data_00b715a0;
extern void func_005abf48(void);

void func_0051e0a4(void *this)
{
    *(u32 *)this = (u32)&data_00b715a0;
    func_005abf48();
}
