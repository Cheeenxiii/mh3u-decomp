#include "types.h"
#include "ptr.h"

typedef struct D { u8 p0[0xc]; P(void) fc; u8 p00[0x10]; u8 f20[0x34]; u8 f54; u8 p01[0x33]; f32 f88; u8 p1[4]; s32 f90; u8 p2[0xc]; u8 step; u8 p3[0x2ca-0xa1]; u8 f2ca; u8 p4[0x585-0x2cb]; u8 f585; } D;
typedef struct P { u8 p[0xd5c]; P(D) d; } P;
extern void func_0065e9ec(P *self);
extern void uAinpcPreview_clearPreviewFlags(P *self);
extern void func_0066fa98(P *self, s32 a, s32 b, s32 c);
extern void func_00665dfc(P *self, s32 a);
extern s32 func_00909394(void *o, s32 a, void *b, s32 c);

void uAinpc_updateState_00669d48(P *self) {
    D **pd = &self->d;
    switch (self->d->step) {
    case 0:
        self->d->f88 = 30.0f;
        func_0066fa98(self, 2, 4, 0);
        { D *d = *pd; d->step++; }
        break;
    case 1:
        func_00665dfc(self, 0);
        self->d->f88 = 500.0f;
        func_0066fa98(self, 2, 4, 0);
        (*pd)->step++;
        break;
    case 2:
        if (func_00909394(self->d->fc, self->d->f54, self->d->f20, self->d->f2ca))
            func_0066fa98(self, 1, 0x1f, 0);
        self->d->f585++;
        (*pd)->step++;
        break;
    case 3:
        func_0065e9ec(self);
        uAinpcPreview_clearPreviewFlags(self);
        break;
    }
}

void func_00669e68(P *self) {
    D **pd = &self->d;
    switch (self->d->step) {
    case 0:
        self->d->f88 = 30.0f;
        func_0066fa98(self, 2, 15, 0);
        { D *d = *pd; d->step++; }
        break;
    case 1:
        func_00665dfc(self, 0);
        self->d->f88 = 500.0f;
        func_0066fa98(self, 2, 15, 0);
        (*pd)->step++;
        break;
    case 2:
        if (func_00909394(self->d->fc, self->d->f54, self->d->f20, self->d->f2ca))
            func_0066fa98(self, 1, 0x3b, 0);
        self->d->f585++;
        (*pd)->step++;
        break;
    case 3:
        func_0065e9ec(self);
        uAinpcPreview_clearPreviewFlags(self);
        break;
    }
}
