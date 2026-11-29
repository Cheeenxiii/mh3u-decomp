#include "types.h"
#include "ptr.h"

extern s32 data_00ca8bf8;

s8 func_0010bb18(void) {
    return (LD(s8, &data_00ca8bf8, 0xD));
}
