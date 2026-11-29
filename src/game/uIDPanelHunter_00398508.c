#include "types.h"
#include "ptr.h"

s32 func_00256a5c(s32);
s32 func_0058f23c(u8 *, u8, s32, s32);
void uIDPanelHunter_hidePanel(u8 *);

extern s32 data_00c3b9cc;
extern P(u8) data_00c40728;
extern P(u8) data_00c3b978;

void func_00398508(u8 *arg0, s32 arg1) {
    u8 *var_r5;
    s32 var_r0;
    u8 *temp;
    s32 t;

    if (((*(u8 *)(arg0 + 0x57c)) == 0 || (*(u8 *)(arg0 + 0x57c)) == 5) &&
        (*(u8 *)(arg0 + 0x6c8)) == 1) {
        t = func_00256a5c(data_00c3b9cc);
        var_r5 = 0;
        if (t != 0) {
            var_r5 = (u8 *)(t + 0x360);
        }
        if ((*(u8 *)(data_00c40728 + 0x2c)) != 0) {
            var_r0 = 1;
        } else {
            temp = *(u8 **)(arg0 + 0x6c4);
            if ((*(u8 *)(temp + 0x1b)) != 0 || ((*(u8 *)(temp + 0x1c)) & 2) != 0) {
                var_r0 = 1;
            } else if (func_0058f23c(data_00c3b978, *(u8 *)(data_00c3b978 + 0x2b), 0xc, 0) != 0) {
                if (arg1 != 0x52) {
                    var_r0 = 0;
                } else {
                    goto hide;
                }
            } else {
                if ((*(u8 *)(arg0 + 0x57c)) != 5) {
                    if (var_r5 != 0 && ((*(u8 *)(var_r5 + 0x51)) & 8) == 0 &&
                        (*(u8 *)(var_r5 + 0x50)) != 0) {
                        var_r0 = 4;
                    } else {
                        var_r0 = 3;
                    }
                } else {
                    goto after;
                }
            }
        }
        *(u8 *)(arg0 + 0x578) = var_r0;
    }
after:
    if (arg1 < 0x54 && (arg1 == 6 || arg1 == 0x52)) {
hide:
        uIDPanelHunter_hidePanel(arg0);
    }
}
