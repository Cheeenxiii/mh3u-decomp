#include "types.h"
#include "ptr.h"

s32 isBelowThreshold(s32);
s32 uShadowLight_updateColor(u8 *);
s32 uLight_vf9(u8 *);
s32 func_00a345ec(s32);
extern s32 data_00c3b9cc;
extern s32 data_00c42554;

void uShadowLight_createProperty(u8 *self) {

}

void uShadowLight_vf9(u8 *arg0) {
    s32 var_r0;

    if ((func_00a345ec(data_00c42554) != 0) && (isBelowThreshold(data_00c3b9cc) != 0)) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (LD(s8, arg0, 0x11C) != var_r0) {
        uShadowLight_updateColor(arg0);
    }
    uLight_vf9(arg0);
}
