#include "types.h"

void func_008f07b8();
void func_00921670(u8 *);
extern u8 *data_00c3b978;

void uPlayerPreview_vf10(u8 *arg0) {
    s32 var_r4;
    u8 *var_r6;
    u8 *var_r5;

    var_r5 = arg0;
    func_008f07b8();
    if ((*(u8 *)((u8 *)(data_00c3b978) + 0x383)) != 0) {
        var_r6 = var_r5 + 0x2600;
        if ((s32) (*(s8 *)(var_r6 + 0xA6)) > 0) {
            var_r4 = 0;
            do {
                func_00921670(var_r5);
                var_r4 += 1;
            } while (var_r4 < 0xA);
            var_r5 = var_r5 + 0x2600;
            var_r5 = var_r5 + 0xA6;
            *(u8 *)var_r5 = (u8) ((u8) (*(s8 *)(var_r6 + 0xA6)) - 1);
        }
        return;
    }
    func_00921670(var_r5);
}
