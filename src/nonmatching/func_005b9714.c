/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct A { u8 pad[0x138]; u8 sub[0x36]; u8 f16e; } A;
typedef struct G1 { u8 pad[0x78a8]; s32 f78a8; } G1;
typedef struct G2 { u8 pad[0xf60]; s32 ff60; } G2;
extern P(void) data_00c179d0; extern A *data_00c3b978; extern G1 *data_00c43360; extern G2 *data_00c179a8;
extern s32 func_002e9dc0(void *);
extern s32 func_005b8a60(void *);
typedef struct Sub { u8 pad[0x36]; u8 f36; } Sub;
static __inline s32 isMode2(void) { if (func_002e9dc0(data_00c179d0)) { Sub *s = (Sub *)((u8 *)data_00c3b978 + 0x138); if (s && s->f36 == 2) return 1; } return 0; }
static __inline s32 rankA(s32 v) { if (v < 2000) return 0; if (v < 3000) return 1; if (v < 4000) return 2; if (v < 5000) return 3; return 4; }
static __inline s32 rankB(s32 v) { if (v < 1000) return 0; if (v < 0x578) return 1; if (v < 0x76c) return 2; if (v < 0x9c4) return 3; return 4; }
s32 func_005b9714(void *self) { s32 r = 0; if (isMode2()) { if (func_005b8a60(self) == 2) { s32 v = data_00c179a8->ff60; if (v < 1000) r = 0; else if (v < 0x578) r = 1; else if (v < 0x76c) r = 2; else if (v < 0x9c4) r = 3; else r = 4; } } else { s32 v = data_00c43360->f78a8; r = 0; if (v < 2000) r = 0; else if (v < 3000) r = 1; else if (v < 4000) r = 2; else if (v < 5000) r = 3; else r = 4; } return r; }
