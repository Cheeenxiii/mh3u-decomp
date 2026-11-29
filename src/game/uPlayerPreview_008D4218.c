#include "types.h"

s32 func_00907680(u8 *arg0, s32 arg1);
void uPlayerPreview_updatePreviewDraw();
extern s32 data_00c88638;
extern s32 data_00c88644;

void func_008d4218(u8 *arg0, s32 arg1, s32 arg2) {
    s32 var_r0;
    u16 var_r5;

    if (arg1 < 0) {
        var_r0 = 0x10;
        var_r5 = (u16) (0 - arg1);
    } else {
        var_r5 = (u16) arg1;
        var_r0 = func_00907680(arg0, 1);
        if (var_r0 != 0) {
            var_r0 = 0x10;
        }
    }
    switch (arg2) {
    case 2:
        uPlayerPreview_updatePreviewDraw((s32) arg0, (*(s32 *)((u8 *)(arg0) + 0xD5C)) + 0x800 + 0x1C8, (s32) &data_00c88644, (s32) var_r5, /* extra? */ &data_00c88638, /* extra? */ (var_r0 | 0x24));
        return;
    case 0:
        uPlayerPreview_updatePreviewDraw((s32) arg0, (*(s32 *)((u8 *)(arg0) + 0xD5C)) + 0x800 + 0x1C8, (s32) &data_00c88644, (s32) var_r5, /* extra? */ &data_00c88638, /* extra? */ (var_r0 | 7));
        return;
    case 1:
        uPlayerPreview_updatePreviewDraw((s32) arg0, (*(s32 *)((u8 *)(arg0) + 0xD5C)) + 0x800 + 0x1C8, (s32) &data_00c88644, (s32) var_r5, /* extra? */ &data_00c88638, /* extra? */ (var_r0 | 4));
        return;
    }
}
