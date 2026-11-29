#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32; typedef unsigned char u8; typedef int s32; typedef unsigned short u16; typedef short s16;
typedef struct { u16 id; u8 p[2]; s32 a, b; } E;
typedef struct { E e[2]; s32 f18; u8 f1c; u8 f1d; s16 f1e; } S;
typedef struct { u8 pad[0x9c8]; u8 s[4]; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } Self;
extern u8 data_00c7e61c[];
extern u8 data_00c7edd0[];
extern void func_008a6254(void *, s32, s32, s32);
extern void func_008a62b4(void *, s32, s32);
extern void uPlayerPreview_updatePreviewDraw(Self *, void *, void *, u32, void *, s32);
static void draw(Self *self, s32 v, s32 flag) {
    s32 f;
    if (v < 0) { v = -v; f = 0x10; } else f = 0;
    if (flag) { uPlayerPreview_updatePreviewDraw(self, self->d->s, data_00c7e61c + 0x10, (u16)v, data_00c7e61c, f | 5); return; }
    uPlayerPreview_updatePreviewDraw(self, self->d->s, data_00c7edd0, (u16)v, data_00c7e61c, f | 7);
}
s32 uPlayerPreview_setUnitParam(Self *self, S *s, s32 flag) {
    s32 i, r;
    if (flag == 0 && s->e[0].id != 0xffff) { i = 0; r = 1; }
    else { i = 1; r = 2; }
    func_008a6254(self, s->e[i].id, s->e[i].a, s->e[i].b);
    if (s->f1d == i) func_008a62b4(self, s->f18, 0);
    if (s->f1c == i) draw(self, s->f1e, 0);
    return r;
}
