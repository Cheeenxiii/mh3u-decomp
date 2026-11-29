/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_00590ebc(s32);
s32 func_008858f8(s32);
s32 uEffect_vf9(u8 *);
extern s32 data_00c39f90;
extern s32 data_00c3b978;

void uGameEffect_vf9(u8 *arg0) {
    if (((*(u8 *)((u8 *)(arg0) + 0x222)) != 0) && (func_00590ebc(data_00c3b978) != 0) && (func_008858f8(data_00c39f90) == 0)) {
        (*(u8 *)((u8 *)(arg0) + 0x218)) = 0U;
        return;
    }
    if ((*(u8 *)((u8 *)(arg0) + 0x218)) == 1) {
        uEffect_vf9(arg0);
    }
}
