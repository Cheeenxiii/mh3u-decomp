/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
typedef struct { s32 size; u8 name[0x40]; s32 f44[2]; s32 f4c[2]; s32 f54; s32 f58[4]; s32 f68[4]; u8 pad[0xc]; s32 f84; } P;
typedef struct { u8 pad[0xb0]; s32 fb0[2]; s32 fb8[2]; u8 pad2[0x17]; u8 fd7; u8 pad3[0x28]; s32 f100[4]; s32 f110[4]; } Sub;
typedef struct { u8 pad[0x14]; Sub sub; u8 pad2[0x230 - 0x14 - sizeof(Sub)]; u8 name[0x40]; } G;
extern G *data_00c3b978;
extern void *data_00c43360;
extern void rGUI_zeroMemory(void *, s32);
extern void rGUI_copyMemory(void *, void *, s32);
extern s32 func_00998bc8(void *);
void func_002a1d60(u8 *self)
{
    P *p = *(P **)(self + 0x138);
    Sub *s;
    u32 i;
    if (p == 0) return;
    rGUI_zeroMemory(p, 0x3000);
    p->size = 0x2c;
    s = &data_00c3b978->sub;
    rGUI_copyMemory(p->name, data_00c3b978->name, 0x40);
    for (i = 0; i < 2; i++) p->f44[i] = s->fb0[i];
    for (i = 0; i < 2; i++) p->f4c[i] = s->fb8[i];
    p->f54 = func_00998bc8(data_00c43360);
    p->f84 = s->fd7;
    { u32 j; for (j = 0; j < 4; j++) p->f58[j] = s->f100[j];
    for (j = 0; j < 4; j++) p->f68[j] = s->f110[j]; }
}
