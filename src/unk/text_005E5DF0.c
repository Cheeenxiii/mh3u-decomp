#include "ptr.h"
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 pad[0x18]; u8 sub[0x188]; u8 f1a0[4]; } G;
typedef struct { u8 pad[0x2b]; s8 f2b; u8 f2c; u8 f2d; } M;
extern P(G) data_00c43360; extern M *data_00c40728; extern M *data_00c3b978; extern void *data_00c40738; extern void *data_00c41b30;
extern s32 func_00999bd4(G *, void *); extern void *func_00999c04(G *, void *); extern s32 findValue(G *, u32, void *, s32);
extern s32 func_00999738(G *, void *); extern s32 func_0099a9f4(G *, u32, void *, s32); extern s32 func_009987ac(G *, void *);
extern s32 func_0099a0f8(G *, s32); extern void *func_0099a108(G *, void *, s32);
extern void *func_008959c0(void *, s32); extern s32 uPlayerTest_getJointIndex(void *, u32); extern s32 func_0089a9a8(void *, u32);
static __inline s32 fin(s32 a, s32 b, s32 c, s32 *o1, s32 *o2, s32 *o3) { if (o1) *o1 = a; if (o2) *o2 = b; if (o3) *o3 = c; return c + (a + b); }
s32 calcItemCountTotal_005e5df0(void *self, u32 id, s32 *o1, s32 *o2, s32 *o3) { s32 a, b, c; u8 mode = data_00c40728->f2d; void *sub = data_00c43360->sub;
  switch (mode) { case 1: { void *p = func_008959c0(data_00c40738, data_00c3b978->f2b); a = p ? uPlayerTest_getJointIndex(p, id) : 0; } break; case 4: a = func_0089a9a8(data_00c41b30, id); break; default: { s32 s = func_00999bd4(data_00c43360, sub); a = findValue(data_00c43360, id, func_00999c04(data_00c43360, data_00c43360->sub), s); } break; }
  b = func_0099a9f4(data_00c43360, id, data_00c43360->f1a0, func_00999738(data_00c43360, data_00c43360->sub));
  if (func_009987ac(data_00c43360, sub) != 0) { s32 n = func_0099a0f8(data_00c43360, 0); c = findValue(data_00c43360, id, func_0099a108(data_00c43360, data_00c43360->sub, 0), n); }
  else { s32 n = func_0099a0f8(data_00c43360, 1); c = findValue(data_00c43360, id, func_0099a108(data_00c43360, data_00c43360->sub, 1), n); }
  return fin(a, b, c, o1, o2, o3);
 }
