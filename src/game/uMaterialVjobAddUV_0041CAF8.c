// armcc build 791, flag set 5, unit nonmatching/uMaterialVjobAddUV_vf18.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 uMaterialVjob_vf18();
extern s32 data_00ca8598;

void uMaterialVjobAddUV_vf18(u8 *arg0) {
    uMaterialVjob_vf18();
    LD(s32, arg0, 0x340) = 0;
    LD(s32, arg0, 0x358) = (s32) (LD(s32, &data_00ca8598, 0));
    LD(s32, arg0, 0x35C) = (s32) (LD(s32, &data_00ca8598, 4));
}
