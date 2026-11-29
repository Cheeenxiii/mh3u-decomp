#include "types.h"
#include "ptr.h"

s32 func_008959c0(s32, s8);
extern P(u8) data_00c3b978;
extern s32 data_00c40738;

void uSysIDCustom_vf6(u8 *arg0) {
    LD(s32, arg0, 0x30) = func_008959c0(data_00c40738, LD(s8, data_00c3b978, 0x2B));
}
