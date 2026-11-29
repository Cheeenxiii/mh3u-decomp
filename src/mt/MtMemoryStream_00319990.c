// armcc build 791, flag set 5, unit nonmatching/MtMemoryStream_dtor_00319990.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00b54efc;

typedef s32 VFnB(void **, s32);
u8 *MtMemoryStream_dtor_00319990(u8 *arg0) {
    void **temp_r0;

    LDP(s32, arg0, 0) = &data_00b54efc;
    if (LD(s32, arg0, 0x10) & 4) {
        temp_r0 = LDP(void *, arg0, 0x14);
        VCALL(temp_r0, 0xB, VFnB)(temp_r0, LD(s32, arg0, 4));
    }
    LD(s32, arg0, 4) = 0;
    LD(s32, arg0, 8) = 0;
    LD(s32, arg0, 0xC) = 0;
    return arg0;
}
