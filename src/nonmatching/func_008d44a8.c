#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32; typedef unsigned char u8; typedef int s32; typedef unsigned short u16; typedef short s16;
typedef struct { u8 pad[0x9c8]; u8 s[4]; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } Self;
typedef struct { u8 a[0x10]; u8 b[0x10]; } G;
extern G data_00c8d8c8;
extern u8 data_00c8d8d8[];
extern void uPlayerPreview_updatePreviewDraw(Self *, void *, void *, u32, void *, s32);
void func_008d44a8(Self *self, s32 v, s32 flag) {
    s32 f; s32 n;
    if (v < 0) { n = (s16)-v; f = 0x10; } else { n = v; f = 0; }
    if (flag) { uPlayerPreview_updatePreviewDraw(self, self->d->s, data_00c8d8c8.b, (u16)n, &data_00c8d8c8, f | 5); return; }
    uPlayerPreview_updatePreviewDraw(self, self->d->s, data_00c8d8d8, (u16)n, &data_00c8d8c8, f | 7);
}
