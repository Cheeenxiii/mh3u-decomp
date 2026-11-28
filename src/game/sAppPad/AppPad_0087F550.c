#include "types.h"

s32 MtThread_vf0(u8 *);
s32 func_00105dc4(u8 *);
extern s32 data_00b75554;

void sAppPad_AppPad_vf8(u8 *arg0) {
    u8 *p;
    arg0[0x78] = 0;
    p = (u8 *)&data_00b75554;
    *(u8 **)arg0 = p;
    func_00105dc4(arg0 + 0x7C);
    MtThread_vf0(arg0);
}
