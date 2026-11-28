/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_004e815c(u8 *);
s32 release_004e82b8(u8 *);
s32 nCec_MessageBox_setMessage(u8 *, u8 *);
s32 func_00537a80(u8 *);
extern s32 data_00b71b5c;

s32 nCec_MessageBox_vf0(u8 *arg0) {
    u8 *p;
    p = arg0;
    *(s32 **)p = &data_00b71b5c;
    if (*(u8 *)(p + 0x8C8) != 0) {
        if (func_004e815c(p + 4) == 0) {
            nCec_MessageBox_setMessage(p, p + 0x8C0);
        }
    }
    func_00537a80(p);
    return release_004e82b8(p + 4) - 4;
}
