#include "types.h"
#include "ptr.h"

void setTimer(u8 *arg0, s32 arg1) {
    s32 var_r2;

    if ((s32) (LD(s32, arg0, 0xC38)) >= 0) {
        var_r2 = 1;
    } else {
        var_r2 = 0;
    }
    if (var_r2 != arg1) {
        if (arg1 != 0) {
            LD(s32, arg0, 0xC38) = 0;
        } else {
            LD(s32, arg0, 0xC38) = -1;
        }
        LD(s32, arg0, 0xC40) = -1;
    }
}
