#include "types.h"
extern u64 data_00b854f8[];
extern u32 func_0028d928(void *self, s32 a);
u64 func_0028d8ec(void *self)
{
    u32 i = func_0028d928(self, 0);
    u64 r = 0;
    if (i < 6) r = data_00b854f8[i];
    return r;
}
