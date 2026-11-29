typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct O O; typedef struct { void *p[33]; s32 (*f84)(O *); } VT; struct O { VT *vt; };
typedef struct { u8 pad[0xee]; u8 fee; } G;
typedef struct { u8 b0; u8 pad[0x13]; } TE;
extern s32 func_001cb28c(s32, O *); extern s32 func_00a3a464(O *); extern s32 func_00a39890(O *);
extern void *func_001cb3ac(u32, u32); extern void *init_001cb32c(void *); extern void startMotion_001cb0b8(void *, O *, s32, f32);
extern void sUnit_addBottom(void *, s32, void *, unsigned long long);
extern G *data_00c42554; extern TE data_00b0a900[]; extern void *data_00ca898c;
void spawnMotionEffect_0016621c(void *self, O *o, s32 k, f32 x) { void *m, *p; s32 r;
  if (!func_001cb28c(k, o)) return;
  if (o->vt->f84(o) != data_00c42554->fee) return;
  switch (k) { case 5: case 6: case 10: case 0x12: return;
  case 7: r = func_00a3a464(o); if (r == 1) break; if (r != 2 && r != 3) return; break; }
  if (data_00b0a900[k].b0 && !func_00a39890(o)) return;
  m = func_001cb3ac(0xe0, 0x10); p = m ? init_001cb32c(m) : 0;
  startMotion_001cb0b8(p, o, k, x);
  sUnit_addBottom(data_00ca898c, 0xd, p, (unsigned long long)0); }
