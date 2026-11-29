#include "types.h"
typedef struct { u8 pad[0x9c8]; u8 s[0x121]; u8 fae9; } D;
typedef struct { u8 pad[0xd5c]; D *d; } Self;
extern u8 data_00c84280[], data_00c842b0[];
extern void uPlayerPreview_updatePreviewDraw(Self *, void *, void *, u32, void *, s32);
void func_008d48a8(Self *self, s32 v, s32 mode) { s32 f; u16 n; if (v < 0) { n = -v; f = 0x10; } else { n = v; f = 0; } switch (mode) { case 0: uPlayerPreview_updatePreviewDraw(self, self->d->s, data_00c842b0, n, data_00c84280, f | 7); break; case 1: uPlayerPreview_updatePreviewDraw(self, self->d->s, data_00c842b0, n, data_00c84280, f | 5); break; case 2: uPlayerPreview_updatePreviewDraw(self, self->d->s, data_00c842b0, n, data_00c84280, f | 0x887); break; } self->d->fae9 = 0; }
