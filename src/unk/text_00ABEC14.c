#include "types.h"
typedef struct G { s32 a, b; } G;
extern G data_00ca8b94;
s32 func_00abec14(void)
{
    s32 z = 0;
    data_00ca8b94.a = z;
    data_00ca8b94.b = z;
    return z;
}
