#include "types.h"
#include "ptr.h"
typedef struct D { u8 p0[0x88]; f32 f88; u8 p1[4]; s32 f90; u8 p2[0xc]; u8 step; } D;
typedef struct P { u8 p[0xd5c]; P(D) d; } P;
extern void func_0065e9ec(P *self);
extern void uAinpcPreview_clearPreviewFlags(P *self);
extern void func_0066fa98(P *self, s32 a, s32 b, s32 c);
extern void func_00665dfc(P *self, s32 a);


void uAinpc_updateState_00669c44(P *self) {
    switch (self->d->step) {
    case 0:
        if (self->d->f90 > 0x44480000) {
            self->d->f88 = 30.0f;
            func_0066fa98(self, 2, 15, 0);
        } else {
            self->d->f88 = 50.0f;
            func_0066fa98(self, 2, 14, 0);
        }
        self->d->step++;
        break;
    case 1:
        func_00665dfc(self, 0);
        func_0066fa98(self, 2, 16, 0);
        self->d->step++;
        break;
    case 2:
        func_0066fa98(self, 1, 22, 0);
        self->d->step++;
        break;
    case 3:
        func_0065e9ec(self);
        uAinpcPreview_clearPreviewFlags(self);
        break;
    }
}
