#include "ptr.h"
typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef unsigned short u16;
typedef struct { P(void) vt; u8 pad[0x1e4]; u8 panel[0x94]; u8 b27c; u8 p2[3]; s32 f280; u32 lo:4; u32 rest:28; u16 h288, h28a, h28c; } Self;
extern u8 data_00b690e4[];
extern P(void) data_00c406a0;
extern void clearIfEqual(void *, void *);
extern u8 *nID_cPanel_dtor_0051e0a4(void *);
extern Self *uID_dtor_005375f0(Self *);
static __inline Self *zero(Self *self)
{
    self->f280 = 0;
    self->h28a = 0;
    self->h288 = 0;
    self->h28c = 0;
    self->b27c = 0;
    self->lo = 0;
    return self;
}
static __inline void rel(Self *self)
{
    clearIfEqual(data_00c406a0, zero(self));
}
Self *uIDPanel_dtor_00977530(Self *self)
{
    { void *v = data_00b690e4; self->vt = v; }
    rel(self);
    return uID_dtor_005375f0((Self *)(nID_cPanel_dtor_0051e0a4(self->panel) - 0x1e8));
}
