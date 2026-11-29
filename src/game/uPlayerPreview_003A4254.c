#include "types.h"
#include "ptr.h"

void uPlayerPreview_update();
void uPlayerPreview_setPartsVisible(u8 *);
extern P(u8) data_00c3b978;

void uPlayerPreview_vf10(u8 *arg0) {
    s32 var_r4;
    u8 *var_r6;
    u8 *var_r5;

    var_r5 = arg0;
    uPlayerPreview_update();
    if (LD(u8, data_00c3b978, 0x383) != 0) {
        var_r6 = var_r5 + 0x2600;
        if ((s32) (*(s8 *)(var_r6 + 0xA6)) > 0) {
            var_r4 = 0;
            do {
                uPlayerPreview_setPartsVisible(var_r5);
                var_r4 += 1;
            } while (var_r4 < 0xA);
            var_r5 = var_r5 + 0x2600;
            var_r5 = var_r5 + 0xA6;
            *(u8 *)var_r5 = (u8) ((u8) (*(s8 *)(var_r6 + 0xA6)) - 1);
        }
        return;
    }
    uPlayerPreview_setPartsVisible(var_r5);
}
