#include "types.h"
#include "ptr.h"

extern s32 data_00cb62f4;
// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState data_00d96470;

s8 func_005086bc(void) {
    return (LD(s8, &data_00cb62f4, 2));
}

struct FormatState *func_005086cc(void)
{
    return &data_00d96470;
}
