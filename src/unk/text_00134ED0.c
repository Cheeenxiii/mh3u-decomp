#include "ptr.h"
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { P(void) vt; s32 f4; s32 f8; u8 pad[0x10]; f32 f1c; u8 p2[0xc]; f32 f2c; } S;
extern void *data_00b50af4, *data_00b4c9c4; extern s32 data_00ca0568;
static __inline void base(S *self) { self->f4 = 7; self->vt = &data_00b50af4; self->f8 = data_00ca0568; }
void func_00134ed0(S *self) { base(self); self->vt = &data_00b4c9c4; self->f1c = 0.0f; self->f2c = 0.0f; }
