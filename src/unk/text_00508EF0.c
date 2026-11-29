#include "types.h"
#include "ptr.h"

extern s32 data_00ca8cf8;

u8 func_00508ef0(void) {
    return (LD(u8, &data_00ca8cf8, 3));
}
