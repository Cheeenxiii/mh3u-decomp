#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState nCollision_cGeometryJointGroup_DTI;

struct FormatState *nCollision_cGeometryJointGroup_getDTI(void)
{
    return &nCollision_cGeometryJointGroup_DTI;
}

s8 func_00a02104(u8 *arg0) {
    return (LD(s8, arg0, 4));
}
