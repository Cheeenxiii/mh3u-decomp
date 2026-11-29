#include "ptr.h"
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { u8 pad[0x50]; u32 f50; union { f32 f; s32 i; } f54; u8 p2[0x24]; } E;
typedef struct { u8 pad[0xb00]; E e[1]; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } Self;
extern void func_00844a40(Self *, s32);
void func_00812680(Self *self, s32 i) {
    E *e;
    func_00844a40(self, i);
    e = &self->p->e[i];
    if (e->f50 & 0x20000) {
        e->f54.f = e->f54.i > 0x424c0000 ? e->f54.f : 51.0f;
    }
}
