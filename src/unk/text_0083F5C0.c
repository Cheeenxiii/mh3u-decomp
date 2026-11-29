#include "ptr.h"
typedef unsigned char u8; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef unsigned long long u64;
typedef struct { P(void) vt; u32 b0:10; u32 b10:1; u32 b11:1; u32 rest:20; u8 pad[0xd5c-8]; u8 fd5c; u8 pad2[0xea0-0xd5d]; P(void) fea0; } O;
typedef struct { P(void) vt; u32 b0:3; u32 line:7; u32 rest:22; u8 pad[0x10]; u64 group; } S;
extern O *func_002ac148(u32 size, u32 align);
extern O *func_002ac0ac(O *m);
extern P(void) data_00ca898c;
extern __weak void sUnit_addBottom(void *mgr, s32 line, void *o, u64 g);
static __inline u32 line(S *self) { return self->line; }
void func_0083f5c0(S *self, O **out, u8 c) {
    u64 g = self->group;
    O *m = func_002ac148(0xea8, 0x10);
    if (m) m = func_002ac0ac(m);
    *out = m;
    m->fea0 = self;
    (*out)->fd5c = c;
    sUnit_addBottom(data_00ca898c, line(self) + 1, *out, g);
    (*out)->b10 = 0;
    (*out)->b11 = 0;
}
