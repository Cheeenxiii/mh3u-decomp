#include "types.h"

s32 MtString_dtor(u8 *);
s32 sAppSystemBase_dtor(s32 **);
extern s32 data_00b517c4;

void sGalleryMenu_dtor_002a3a80(s32 **arg0) {
    *arg0 = &data_00b517c4;
    MtString_dtor((u8 *)arg0 + 0xA8);
    MtString_dtor((u8 *)arg0 + 0xA4);
    sAppSystemBase_dtor(arg0);
}
