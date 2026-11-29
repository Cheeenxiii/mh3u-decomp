#include "ptr.h"
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u32 a, b; } R;
typedef struct { P(void) vt; f32 f4, f8; s16 hc; u16 he; s32 f10; s32 mode; u8 b18, b19; s16 h1a; u16 h1c; } Req;
typedef struct { u8 pad[0xed]; u8 fed; } G;
typedef struct { u32 x, y, z, w; } P;
extern P(u8) data_00beb6b0; extern void *data_00b5a594; extern G *data_00c42554; extern void *data_00beb6d0;
extern R func_008890f0(void *, s32, s32, s32, P *, Req *, s32);
static void body(s32 k, P *pos) { s32 id = 0; Req req; u8 t;
  switch (k) { case 0: id = 0x28; break; case 1: id = 0x29; break; case 2: id = 0x3b; break; case 3: id = 0x3c; break; case 4: id = 0x2a; break; case 5: id = 0x2b; break; case 6: id = 0x2c; break; case 7: id = 0x31; break; case 8: id = 0x32; break; case 9: id = 0x37; break; case 10: id = 0x13; break; case 11: id = 0x10; break; case 12: id = 0x2f; break; case 13: id = 0x2d; break; case 14: id = 0x3a; break; }
  req.vt = &data_00b5a594; req.f4 = 1.0f; req.f8 = 0.0f; req.b18 = 0; req.b19 = 0; req.hc = -1; req.h1a = -1; req.he = 0; req.f10 = 0; req.h1c = 0; req.mode = 1;
  t = data_00c42554->fed;
  if (t == 7 || t == 0x15) req.mode = 2;
  else if (t == 0xe) { if (pos->y > 0xc2c80000) req.mode = 2; if (k == 2 || k == 3 || k == 0xe) { if (req.mode == 2) id += 10; } }
  func_008890f0(data_00beb6d0, 6, id, 0, pos, &req, 0); }
void func_002d1bd0(s32 k, P *pos) { u8 *s = data_00beb6b0 + 8; if (s) body(k, pos); }
