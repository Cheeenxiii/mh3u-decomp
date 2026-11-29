#include "ptr.h"
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 pad[4]; s32 f4; u8 p[0x18]; } T;
typedef struct { u8 pad[0x68]; P(T) t; } Obj;
typedef struct { u16 h0, h2; u32 lo:16; u32 hi:16; f32 f8; f32 fc; } O;
static __inline s32 cnt(Obj *obj, s32 i) { T *t; if (obj != 0) { t = obj->t; t += i; return t->f4; } return 1; }
static __inline void setHi(O *o, u32 v) { o->hi = v; }
static __inline void dec(O *o) { o->hi = o->lo - 1; }
static __inline void setA(O *o, f32 a) { o->f8 = a; }
static __inline u32 getLo(O *o) { return o->lo; }
void func_00236790(O *o, Obj *obj, s32 idx, u16 d, f32 a, f32 b) { o->h0 = d; o->h2 = idx; o->lo = cnt(obj, idx); o->hi = getLo(o) - 1; o->f8 = a; { f32 n = (f32)o->lo; s32 q = (s32)(b / n); o->fc = b - (f32)q * n; } }
