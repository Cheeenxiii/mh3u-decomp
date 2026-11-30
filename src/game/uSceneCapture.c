#include "types.h"
#include "ptr.h"

s32 nDraw_Resource_release();
s32 uFilter_dtor_00565098(u8 *);
extern s32 data_00b54ad8;

void uSceneCapture_dtor_0030d2cc(u8 *arg0) {
    LDP(s32, arg0, 0) = &data_00b54ad8;
    if (LD(s32, arg0, 0x98) != 0) {
        nDraw_Resource_release();
        LD(s32, arg0, 0x98) = 0;
    }
    if (LD(s32, arg0, 0x9C) != 0) {
        nDraw_Resource_release();
        LD(s32, arg0, 0x9C) = 0;
    }
    uFilter_dtor_00565098(arg0);
}
