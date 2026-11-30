#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef union { f32 f; u32 u; } FU;
typedef struct { P(void) vt; u8 pad[0x18]; u32 f1c; } T;
#if 2 == 1
#define FL FU
#define SF
#else
#define FL f32
#define SF __softfp
#endif
extern T *func_00574320(T *, s32, s32);
extern SF void nDraw_Texture_init(T *, s32, s32, s32, s32, FL, u32, FL, u32, void *, void *);
extern s32 func_0098cb04(void *, void *, void *, T *, s32 *);
extern void nDraw_Texture_upload(T *, s32, s32, s32);
extern P(void) data_00b73334; extern void *data_00ca8944;
SF T *nDraw_Texture_createRenderTarget(T *self, void *a, void *b, s32 c, s32 d, FL e, u32 g, FL h, s32 i, u32 fl, s32 j) {
  T *p = func_00574320(self, i, j); s32 kind; s32 loc;
  p->vt = &data_00b73334;
  if (fl & 0xf00) kind = g > 1 ? 9 : 8; else if (fl & 8) kind = 6; else kind = g > 1 ? 5 : 2;
  nDraw_Texture_init(p, kind, c, d, 1, e, g, h, fl, a, b);
  p->f1c |= 0x40000000;
  loc = 0;
  nDraw_Texture_upload(p, func_0098cb04(data_00ca8944, a, b, p, &loc), loc, 0);
  return p; }
