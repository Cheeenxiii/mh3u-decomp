#include "types.h"
#include "ptr.h"

extern s32 data_00d96470;

s8 func_00508154(void) {
    return (LD(s8, &data_00d96470, 0x75));
}
