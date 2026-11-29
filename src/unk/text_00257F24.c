#include "types.h"
#include "ptr.h"

typedef struct { u8 pad[0x14]; P(u8) p; } T;
static __inline u8 *get(T *self) { u8 *p = self->p; if (p) return p + 0x1d8; return 0; }
s32 startRequest(s32, u8);
s32 func_00257a70(s32, s32, s32, s32, s32);

void func_00257f24(T *self)
{
    u8 *q = get(self);
    if (q) q[0x634] = 0;
}

void func_00257f40(s32 arg0, s32 arg1) {
    startRequest(arg0, (u8) (arg1 + 0x1B));
}

void func_00257f4c(s32 arg0, s32 arg1) {
    func_00257a70(arg0, arg1, 0, 0, 0);
}
