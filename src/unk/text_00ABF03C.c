#include "types.h"
typedef struct G { s32 a, b; } G;
extern G data_00ca8b9c;
s32 func_00abf03c(void)
{
    s32 z = 0;
    data_00ca8b9c.a = z;
    data_00ca8b9c.b = z;
    return z;
}
