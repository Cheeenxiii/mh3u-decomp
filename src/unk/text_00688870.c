#include "ptr.h"
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 pad[3]; u8 f3; u8 p2[0xd8]; u8 fdc; } P;
typedef struct { u8 pad[0x1a48]; P(P) p; } S;
extern P(void) data_00c42538;
extern void func_0063cabc(void *, S *, void *, s32);
void func_00688870(S *self, void *a_, s32 k) {  P *p = self->p; u8 a = p->f3; 
 if ((a == 2 || a == 0x40 || a == 0x41) && (p->fdc == 1 || p->fdc == 3)) { if (k == 0) k = 0x52; else if (k == 1) k = 0x53; }
 func_0063cabc(data_00c42538, self, a_, k); }
