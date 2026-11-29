#include "types.h"
extern u8 data_00b70a40[];
s32 release_0010cad4(s32 *);
s32 release_004ea5e0();
void func_00af063c(s32 *arg0)
{
    s32 *p = arg0;
    s32 v = (s32)data_00b70a40;
    p[0] = v;
    release_004ea5e0();
    release_0010cad4(p);
}
