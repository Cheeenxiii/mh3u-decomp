#include "types.h"
#include "ptr.h"

extern s32 data_00ca8bf8;

s8 func_00109c9c(void) {
    return (LD(s8, &data_00ca8bf8, 0xC));
}
