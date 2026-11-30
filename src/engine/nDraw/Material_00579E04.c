#include "types.h"
#include "ptr.h"

s32 nDraw_Material_endRender(u8 *);
s32 nDraw_Resource_release();
extern s32 nDraw_Material_vftable;

u8 *nDraw_Material_dtor_00579e04(u8 *arg0) {
    LDP(s32, arg0, 0) = &nDraw_Material_vftable;
    nDraw_Material_endRender(arg0);
    if (LD(s32, arg0, 0x6C) != 0) {
        nDraw_Resource_release();
        LD(s32, arg0, 0x6C) = 0;
    }
    return arg0;
}
