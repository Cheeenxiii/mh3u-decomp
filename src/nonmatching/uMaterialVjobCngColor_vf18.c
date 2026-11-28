/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 uMaterialVjob_vf18();
extern s32 data_00d693f8;

void uMaterialVjobCngColor_vf18(u8 *arg0) {
    s32 *p;
    s32 *q;
    uMaterialVjob_vf18();
    p = &data_00d693f8;
    q = (s32 *)(arg0 + 0x358);
    q[0] = p[0];
    q[1] = p[1];
    q[2] = p[2];
    q[3] = p[3];
    q[4] = p[0];
    q[5] = p[1];
    q[6] = p[2];
    q[7] = p[3];
}
