#include "types.h"
#include "ptr.h"

extern s32 data_00ca8bf8;

u8 func_00509c48(void) {
    return (LD(u8, &data_00ca8bf8, 9));
}
