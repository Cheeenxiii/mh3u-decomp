#include "ptr.h"
typedef unsigned int u32; typedef unsigned char u8; typedef int s32; typedef float f32; typedef unsigned short u16;
typedef struct { u8 pad[0xc64]; f32 fc64; f32 fc68; } Pl;
typedef struct { u8 pad[8]; P(Pl) pl; } H;
typedef struct { u8 pad[6]; u8 f6, f7, f8; u8 p9[0x63]; P(H) h; u16 f70; u16 f72; u16 f74; u8 p76[6]; u16 f7c; u16 f7e; f32 f80; } D;
typedef struct { u8 pad[0xd5c]; P(D) d; } Self;
extern P(void) data_00c3b978;
extern s32 func_00590c80(void *, s32);
extern void uPlayer_updateMotionSpeed(Pl *);
static __inline void fin(D **pd) {
    uPlayer_updateMotionSpeed((*pd)->h->pl);
    (*pd)->h->pl->fc64 = 0.0f;
    (*pd)->h->pl->fc68 = 0.0f;
}
void uLobbyNpc_startTalk(Self *self, s32 id) {
    self->d->f6 = 0;
    self->d->f7 = 0;
    self->d->f8 = 0;
    self->d->f74 = self->d->f70;
    self->d->f70 = id;
    self->d->f7c = func_00590c80(data_00c3b978, 1);
    self->d->f80 = 1.0f;
    fin(&self->d);
}
