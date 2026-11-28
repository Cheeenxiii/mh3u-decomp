/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void uMaterialVjob_vf18();

extern s32 data_00ca8598;

void uMaterialVjobCngUV_vf18(u8 *arg0) {
    s32 *src;
    s32 *dst;
    uMaterialVjob_vf18();
    src = &data_00ca8598;
    dst = (s32 *)(arg0 + 0x358);
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[0];
    dst[3] = src[1];
}
