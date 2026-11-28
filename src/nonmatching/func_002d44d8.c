/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initObject */
#include "types.h"

typedef struct {
    u8 pad0[0x10];
    void *vtable;
} Header;

typedef struct {
    u8 pad0[0x4400];
    u8 pad1[0x8];
    u8 pad2[0x1c];
    f32 f1c;
    u8 pad3[0xc];
    f32 f2c;
    u8 pad4[0xc];
    f32 f3c;
    u8 pad5[0x240];
    f32 f27c;
} Big;

extern void func_002368d0(u32 *p);
extern void *func_00107720(void *p, u32 a, u32 b);

void func_002d44d8(void)
{
    Header *h;
    Big *b;
    f32 v;

    func_002368d0((u32 *)&h);
    h->vtable = (void *)0x00220020;
    b = func_00107720(h, 0x220, 0x20);
    b = (Big *)((u8 *)b + 0x4400 + 8);
    v = 0.0f;
    b->f1c = v;
    b->f2c = v;
    b->f3c = v;
    b = (Big *)((u8 *)b + 0x40);
    b = func_00107720(b, 0x38, 8);
    b = (Big *)((u8 *)b - 0x4400 - 0x58);
    b->f27c = v;
    ((void (*)(void *))h->vtable)(b);
}
