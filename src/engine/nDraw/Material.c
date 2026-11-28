#include "types.h"

s32 nDraw_Material_endRender(u8 *);
s32 func_0057a154();
extern s32 nDraw_Material_vftable;

u8 *nDraw_Material_dtor_00579e04(u8 *arg0) {
    (*(s32 **)((u8 *)(arg0) + 0)) = &nDraw_Material_vftable;
    nDraw_Material_endRender(arg0);
    if ((*(s32 *)((u8 *)(arg0) + 0x6C)) != 0) {
        func_0057a154();
        (*(s32 *)((u8 *)(arg0) + 0x6C)) = 0;
    }
    return arg0;
}
