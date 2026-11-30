#include "types.h"
#include "ptr.h"

s32 nDraw_Resource_release();
s32 func_0057a8f8(s32, s32);
s32 pushElement_00989bfc(s32, s32);
s32 nDraw_Texture_isLoaded();
extern P(u8) data_00ca87f8;
extern s32 data_00ca8944;

typedef s32 VFnB(void **, s32);
void nDraw_Texture_release_00576044(u8 *arg0) {
    void **temp_r0;

    if (nDraw_Texture_isLoaded() != 0) {
        func_0057a8f8(LD(s32, arg0, 0x7C), LD(s32, arg0, 0x40));
        pushElement_00989bfc(data_00ca8944, LD(s32, arg0, 0x7C));
        if (LD(s32, arg0, 0x7C) != 0) {
            nDraw_Resource_release();
            LD(s32, arg0, 0x7C) = 0;
        }
        temp_r0 = LDP(void *, data_00ca87f8, 0xC);
        VCALL(temp_r0, 0xB, VFnB)(temp_r0, LD(s32, arg0, 0x40));
        LD(s32, arg0, 0x40) = 0;
    }
    LD(s32, arg0, 0x40) = 0;
}
