#include "types.h"
#include "ptr.h"

s32 isBelowThreshold(s32);
s32 uAppInfiniteLight_setupLightParam(u8 *);
s32 uLight_vf9(u8 *);
s32 func_00a345ec(s32);
extern s32 data_00c3b9cc;
extern s32 data_00c42554;

void uAppInfiniteLight_vf9(u8 *arg0) {
    s32 var_r0;

    if ((func_00a345ec(data_00c42554) != 0) && (isBelowThreshold(data_00c3b9cc) != 0)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (LD(s8, arg0, 0x184) != var_r0) {
        uAppInfiniteLight_setupLightParam(arg0);
    }
    uLight_vf9(arg0);
}
