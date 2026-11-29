/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void uPlayerPreview_updatePreviewDraw(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 data_00c95828;
extern s32 data_00c95a1c;

void uPlayerPreview_setJointVisible(u8 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 spbuf[2];
    s32 temp_r1;
    s32 var_ip;
    s32 var_r1;
    u16 temp_r3;

    var_r1 = arg1;
    if (var_r1 < 0) {
        var_r1 = 0 - var_r1;
        var_ip = 0x10;
    } else {
        var_ip = 0;
    }
    temp_r3 = (u16) var_r1;
    temp_r1 = (arg3 * 0x7C) + 0x9C8;
    switch (arg2) {
    case 2:
        spbuf[1] = var_ip | 0x607;
        spbuf[0] = (s32)(&data_00c95828);
        uPlayerPreview_updatePreviewDraw((s32) arg0, temp_r1 + LD(s32, arg0, 0xD5C), (s32) (&data_00c95828 + 0x1F4), (s32) temp_r3);
        return;
    case 0:
        spbuf[1] = var_ip | 0x407;
        spbuf[0] = (s32)(&data_00c95828);
        uPlayerPreview_updatePreviewDraw((s32) arg0, temp_r1 + LD(s32, arg0, 0xD5C), (s32) &data_00c95a1c, (s32) temp_r3);
        return;
    case 1:
        spbuf[1] = var_ip | 0x404;
        spbuf[0] = (s32)(&data_00c95828);
        uPlayerPreview_updatePreviewDraw((s32) arg0, temp_r1 + LD(s32, arg0, 0xD5C), (s32) &data_00c95a1c, (s32) temp_r3);
        return;
    }
}
