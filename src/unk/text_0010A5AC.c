#include "types.h"
#include "ptr.h"

extern s32 data_00ca8bf8;

s8 func_0010a5ac(void) {
    return (LD(s8, &data_00ca8bf8, 3));
}
