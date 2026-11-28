#include "types.h"
typedef struct E { u8 p[0x130]; } E;
typedef struct A { u8 p[0x270]; struct { f32 y; u8 q[0x12c]; } e[1]; } A;
void uEnemy_setRateY(A *self, s32 i, f32 v) { self->e[i].y = v; }
