#include "types.h"
#include "ptr.h"

typedef struct S { u8 pad[0x104]; u32 lo:30; u32 mode:2; u8 pad2[0x184 - 0x108]; P(void) a[3]; } S;
extern void nDraw_Resource_release(void *);
static __inline void rel(S *self) { u32 i; for (i = 0; i < 3; i++) { if (self->a[i]) { nDraw_Resource_release(self->a[i]); self->a[i] = 0; } } }
void func_00194e00(S *self, u32 m) { if (m >= 2) m = 0; if (m != self->mode) { self->mode = m; rel(self); } }

u32 func_00194df4(u8 *arg0) {
    return (u32) (LD(u32, arg0, 0x104)) >> 0x1E;
}

