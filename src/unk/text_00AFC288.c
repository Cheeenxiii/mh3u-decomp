#include "types.h"
#include "ptr.h"
typedef struct Color { f32 r, g, b, a; } Color;
typedef struct P { u8 pad[0xf0]; Color c; } P;
typedef struct A { u8 pad[0x30]; P(P) p; } A;
extern void convertColorToBytes(void *dst, Color *c);
void setPosition_00afc288(void *dst, A *a)
{
    Color c = a->p->c;
    convertColorToBytes(dst, &c);
}
