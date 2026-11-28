#include "types.h"
typedef struct G { s32 a, b; } G;
extern G data_00ca8bb4;
s32 func_00abf9a4(void)
{
    s32 z = 0;
    data_00ca8bb4.a = z;
    data_00ca8bb4.b = z;
    return z;
}
