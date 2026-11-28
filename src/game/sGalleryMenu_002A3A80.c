#include "types.h"

s32 func_0093a588(u8 *);
s32 sAppSystemBase_dtor(s32 **);
extern s32 data_00b517c4;

void sGalleryMenu_dtor_002a3a80(s32 **arg0) {
    *arg0 = &data_00b517c4;
    func_0093a588((u8 *)arg0 + 0xA8);
    func_0093a588((u8 *)arg0 + 0xA4);
    sAppSystemBase_dtor(arg0);
}
