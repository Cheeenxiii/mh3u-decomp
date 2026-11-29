#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef int s32; typedef unsigned int u32; typedef unsigned char u8; typedef float f32;
typedef struct { f32 x, y, z, w; } V3;
typedef struct { f32 m[16]; } M44;
typedef struct { u8 pad[5]; u8 step; u8 p6[0x37]; u8 f3d; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } S;
s32 func_00978a00(S *);
s32 func_00978968(S *);
s32 func_009bd674(S *);
void uQnpc002_setNpcState_009bd480(S *, s32, s32);
void func_009bd638(S *, s32);
void func_009bd3f4(S *, s32, s32, s32);
void func_00634998(void *, s32);
s32 func_009bd648(S *, s32, f32, f32);
void func_009bd67c(S *, s32, M44 *);
void transformPosition_00586310(V3 *, M44 *);
void func_00162b68(void *, V3 *, s32, f32);
extern P(void) data_00c409d0;
extern P(void) data_00ca8920;
static void st(S *self, s32 k) { uQnpc002_setNpcState_009bd480(self, 0, k); }
#define FX() { f32 w = 0.0f; \
    if (func_009bd648(self, 0, 140.0f, w)) { \
        func_009bd67c(self, 8, &m); \
        v.z = 0.0f; v.w = w; v.x = 6.0f; v.y = -8.0f; \
        transformPosition_00586310(&v, &m); \
        func_00162b68(data_00ca8920, &v, self->d->f3d, 1.0f); \
    } }
void uQnpc002_updateState_009786e8(S *self)
{
    V3 v;
    M44 m;
    v.w = 0.0f;
    switch (self->d->step) {
    case 0:
        self->d->step = 1;
        func_009bd638(self, 0);
        func_009bd3f4(self, 9, 4, 0);
        func_00634998(data_00c409d0, 0x5a);
        if (!func_00978a00(self)) st(self, 1);
        break;
    case 1:
        if (func_00978a00(self)) {
            if (func_009bd674(self)) {
                self->d->step++;
                func_009bd3f4(self, 1, 4, 0);
            } else {
                FX()
            }
        } else {
            if (func_009bd674(self)) st(self, 1);
            else self->d->step = 3;
        }
        break;
    case 2:
        if (!func_00978a00(self)) st(self, 1);
        break;
    case 3:
        if (func_009bd674(self)) st(self, 1);
        else {
            FX()
            if (func_00978968(self)) uQnpc002_setNpcState_009bd480(self, 0, 4);
        }
        break;
    }
}
