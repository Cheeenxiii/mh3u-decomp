#include "types.h"
#include "ptr.h"

typedef struct { u8 pad[0x14]; P(u8) p; } T;
static __inline u8 *get(T *self) { u8 *p = self->p; if (p) return p + 0x1d8; return 0; }
s32 func_00257a70(s32, s32, s32, s32, s32);

void func_00257d58(T *self)
{
    u8 *q = get(self);
    if (q) q[0x634] = 0;
}

void func_00257d78(s32 a) {
    func_00257a70(a, 0, 0, 0, 0);
}
