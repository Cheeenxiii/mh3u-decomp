/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initObject */
#include "types.h"

extern void initParam(void);
extern void forEach(void *p, s32 v, s32 n);
extern void rGUI_zeroMemory(void *p, s32 v);

typedef struct {
    u8 pad0[0x104];
    f32 f104;
    u8 pad108[0x98];
    s32 f1a0;
    u8 pad1a4[0xc0];
    s32 f264;
    s32 f26c;
    s32 f270;
    u8 pad278[0x7c];
    s32 f2f4;
    s32 f2f8;
    s32 f2fc;
    s32 f300;
    u8 pad304[0x8];
    s32 f30c;
    s32 f310;
    s32 f314;
    s32 f318;
    s32 f31c;
    s32 f320;
    s32 f324;
    s32 f328;
    s32 f32c;
    s32 f330;
} Obj;

extern Obj *g_obj;
extern u32 g_word;
extern u8 g_byte;

void func_00818548(void)
{
    Obj *o;
    u8 *base;

    initParam();
    base = (u8 *)&g_word;
    g_word = 0;
    g_byte = 0;
    o = g_obj;
    forEach(base + 0x1c00 + 0x378, 0x10, 0xc);
    o->f104 = 0.0f;
    o->f1a0 = 0;
    o->f264 = 0;
    *(u32 *)base = 0;
    o->f26c = 0;
    o->f270 = 0;
    rGUI_zeroMemory(base + 0x1c00 + 0x274, 0x80);
    o->f2f4 = 0;
    o->f2f8 = 0;
    o->f2fc = 0;
    o->f300 = 0;
    o->f30c = 0;
    o->f310 = 0;
    o->f314 = 0;
    o->f318 = 0;
    o->f31c = 0;
    o->f320 = 0;
    o->f324 = 0;
    o->f328 = 0;
    o->f32c = 0;
    o->f330 = 0;
}
