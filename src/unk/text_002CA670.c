#include "types.h"
#include "ptr.h"

typedef struct S { u8 pad[0x24]; P(void) f24; u32 f28; u32 f2c; u8 f30; } S;
extern void memcpy_0010ad38(void *, void *, u32);
S *func_002ca670(S *self, S *o) { u8 t = o->f30; if (t != 0 && t < 0xc) { S *q = o; if (self->f24 && q->f24 && q->f2c <= self->f28 && q->f2c != 0) { memcpy_0010ad38(self->f24, q->f24, q->f2c); self->f2c = q->f2c; } } return self; }


void func_002ca6d0(void) {

}
