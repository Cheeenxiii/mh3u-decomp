#include "types.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState data_00d986dc;
s32 func_00a017b0(u8 *self);

struct FormatState *rGeometry2_cGeometry_getDTI(void)
{
    return &data_00d986dc;
}

void func_00a02bc0(u8 *arg0) {
    func_00a017b0(arg0);
}
