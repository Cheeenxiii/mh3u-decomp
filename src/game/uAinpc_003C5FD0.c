#include "ptr.h"
typedef unsigned char u8;
typedef struct { char pad[0x87b]; u8 id; } P;
typedef struct { char pad[0xd5c]; P(P) p; } S;
extern int func_006487d4(S *self);
extern void func_002d2174(int a, int b, void *c, int d);
static void send(int a, int b, S *self, void *c) { if (func_006487d4(self)) func_002d2174(a, b, c, self->p->id); }
void func_003c5fd0(S *self, void *c)
{
    send(0x24, 0x88, self, c);
}
