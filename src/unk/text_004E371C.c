#include "types.h"
#include "ptr.h"

extern s32 data_00cb6328;

u8 func_004e371c(void) {
    return (LD(u8, &data_00cb6328, 3));
}
