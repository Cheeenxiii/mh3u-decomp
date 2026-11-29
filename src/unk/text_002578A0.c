#include "types.h"
#include "ptr.h"
typedef struct { u8 pad[0x14]; P(u8) p; } T;
static __inline u8 *get(T *self) { u8 *p = self->p; if (p) return p + 0x1d8; return 0; }
void func_002578a0(T *self)
{
    u8 *q = get(self);
    if (q) q[0x634] = 0;
}
