#include "ptr.h"
typedef unsigned char u8;
typedef struct { u8 pad[0xa]; u8 fa; } P;
typedef struct { u8 pad[0x30]; P(P) p; } S;
void func_0086e80c(S *self, u8 a, u8 b) { self->p->fa = a | b; }
