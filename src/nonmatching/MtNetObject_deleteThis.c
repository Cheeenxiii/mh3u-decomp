/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtNetObject_dtor_0022d3f8(s32 *);
s32 forEachReverse(u8 *, s32 *, s32, s32);
s32 func_0022d420();
extern s32 data_00b57320;

void MtNetObject_deleteThis(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    forEachReverse((u8 *)arg0 + 0x2C, &data_00b57320, 0x70, 0x64);
    MtNetObject_dtor_0022d3f8(arg0);
    func_0022d420();
}
