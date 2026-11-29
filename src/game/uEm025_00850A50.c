#include "types.h"
#include "ptr.h"
typedef struct P { u8 pad[0x80]; u8 f80[0x1e4]; f32 f264; } P;
typedef struct S { u8 pad[0x14]; f32 dt; u8 pad2[0x1a48 - 0x18]; P(P) p; } S;
extern void addVelocityToPosition_0082cee4(S *, void *, f32);
static f32 dlS(S *self) { return self->dt * 0.425f; }
void func_00850a50(S *self) { P **pp = &self->p; addVelocityToPosition_0082cee4(self, (*pp)->f80, 1.0f); if ((*pp)->f264 < -10.0f) { (*pp)->f264 += dlS(self); if ((*pp)->f264 > -10.0f) (*pp)->f264 = -10.0f; } }
