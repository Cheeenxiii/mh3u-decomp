#include "types.h"
#include "ptr.h"

s32 uAinpc_requestAction(s32, s32, s32, s32, s32, s32, s32);
typedef unsigned char u8;
typedef struct { char pad[0x87b]; u8 id; } P;
typedef struct { char pad[0xd5c]; P(P) p; } S;
extern int func_006487d4(S *self);
extern void func_002d2174(int a, int b, void *c, int d);
static void send(int a, int b, S *self, void *c) { if (func_006487d4(self)) func_002d2174(a, b, c, self->p->id); }

void func_003c63d0(s32 arg0, s32 arg1) {
    uAinpc_requestAction(arg0, 0xD, -1, 1, 2, -1, arg1);
}

void func_003c6400(S *self, void *c)
{
    send(0x57, 0xbb, self, c);
}
