#include "ptr.h"
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 pad[0x3d0]; f32 f3d0; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } S;
extern void uEnemy_setRateY(S *, s32, f32);
void func_00832690(S *self) { uEnemy_setRateY(self, 0, 1.0f); uEnemy_setRateY(self, 1, 0.0f); self->p->f3d0 = 0.0f; }
