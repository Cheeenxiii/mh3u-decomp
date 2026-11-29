#include "ptr.h"
typedef unsigned char u8; typedef unsigned short u16; typedef int s32; typedef unsigned int u32;
typedef struct { u8 pad[0x9c8]; s32 f9c8; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } S;
extern s32 func_00907680(S *self, s32 a);
extern __weak void uPlayerPreview_updatePreviewDraw(S *self, void *a, void *b, u32 no, void *c, u32 fl);
extern u8 data_00c81f80[], data_00c81f90[];
void uPlayerPreview_startMotion(S *self, s32 no, s32 c) {
    u32 fl;
    u16 n;
    if (no < 0) {
        n = -no;
        fl = 0x10;
    } else {
        n = no;
        fl = func_00907680(self, 1);
        if (fl) fl = 0x10;
    }
    if (c == 0)
        uPlayerPreview_updatePreviewDraw(self, &self->d->f9c8, data_00c81f90, n, data_00c81f80, fl | 7);
    else
        uPlayerPreview_updatePreviewDraw(self, &self->d->f9c8, data_00c81f90, n, data_00c81f80, fl | 4);
}
