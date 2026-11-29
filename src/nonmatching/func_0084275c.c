#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 pad[0x18]; u32 f18; } G;
extern P(G) data_00c40738;
extern void func_008959c0(G *, u32);
static __inline u32 cnt(G *g) { return (u16)g->f18; }
static __inline void sel(G *m, u32 idx) { if (idx < cnt(m)) func_008959c0(m, idx); }
void func_0084275c(void *self, s32 kind, u32 v) {  func_008959c0(data_00c40738, 0); if (v != 0xff) {  u32 n = (u16)data_00c40738->f18; u8 idx; if (kind == 10) { u8 i; idx = 0xff; for (i = 0; i < n; i++) if (v & (1 << i)) { idx = i; break; } } else idx = v; sel(data_00c40738, idx); } }
