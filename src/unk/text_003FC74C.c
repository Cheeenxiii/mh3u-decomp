#include "ptr.h"
typedef unsigned char u8;
typedef unsigned long long u64;
typedef struct { P(void) vt; int f4; u8 b8; char pad[7]; u64 v; } S;
extern S *func_00252f34(S *self);
extern char data_00b5be8c[];
S *func_003fc74c(S *self)
{
    self = func_00252f34(self);
self->vt = data_00b5be8c; self->v = 0; self->b8 = 0; self->f4 = 0;
    return self;
}
