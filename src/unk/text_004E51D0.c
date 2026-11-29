#include "types.h"
#include "ptr.h"

extern s32 data_00c9f338;

s32 func_004e51d0(void) {
    return (LD(s32, &data_00c9f338, 4));
}
