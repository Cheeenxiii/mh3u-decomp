#include "types.h"
#include "ptr.h"
typedef struct V3 { f32 x; s32 y; f32 z; f32 w; } V3;
typedef struct P { u8 pad[0x120]; s32 f120; } P;
typedef struct S { u8 pad[0x1a48]; P(P) p; } S;
extern P(void) data_00d69498; extern void *data_00c42538;
extern u8 func_007da404(S *, s32, void *);
extern u8 func_00852f48(S *, s32);
extern void func_00199d00(S *, s32, V3 *);
extern void func_0082cd88(S *, s32, s32);
extern void createParticle(void *, S *, V3 *, s32, s32, f32);
static __inline void body(S *self, s32 b) { V3 pos; pos.w = 0.0f; if (func_00852f48(self, 7) < 2) { func_00199d00(self, 0x90, &pos); func_0082cd88(self, 0x90, 5); pos.y = self->p->f120; if (b) createParticle(data_00c42538, self, &pos, 0xe, 0xffff, 1.0f); } }
void func_007d7b20(S *self) { body(self, func_007da404(self, 0x90, &data_00d69498) ^ 1); }
