#include "types.h"
typedef struct { u8 b0; u8 b1; u16 h2; u32 w4; u32 w8; } G;
extern G data_00d8f7b8;
extern void func_00106250(G *g);
static void panic(u32 r, u32 lr) { G *g = &data_00d8f7b8; g->b1 = 0; g->h2 = 0x9f99; g->b0 = 0; g->w4 = r; g->w8 = lr; func_00106250(g); }
void reportError(u32 r) { s32 lv = (r & 0x80000000) ? (s32)(r >> 27) - 0x20 : (s32)(r >> 27); if (lv == 1 || lv == -7) return; panic(r, __return_address()); }
