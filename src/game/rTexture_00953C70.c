// armcc build 791, flag set 5, unit nonmatching/rTexture_dtor_00953c70.c
/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 cResource_dtor_0097e108(u8 *);
s32 nDraw_Resource_release();
extern s32 data_00b68b38;

void rTexture_dtor_00953c70(u8 *arg0) {
    LDP(s32, arg0, 0) = &data_00b68b38;
    if (LD(s32, arg0, 0xCC) != 0) {
        nDraw_Resource_release();
        LD(s32, arg0, 0xCC) = 0;
    }
    cResource_dtor_0097e108(arg0);
}
