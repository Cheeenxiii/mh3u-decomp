// From albw-decomp-ai (MIT, (c) its authors): src/work7/ds4/f_3D66F8.cpp
typedef struct Obj Obj;
typedef struct Self Self;
#ifndef DS4_H
#define DS4_H
typedef unsigned char u8;
typedef signed char s8;
typedef unsigned short u16;
typedef short s16;
typedef unsigned int u32;
typedef int s32;
typedef float f32;
typedef unsigned long long u64;
#endif

struct Obj { u8 pad[8]; u8 b8; u8 padx[1]; union { u16 w; u8 b; } u; };
struct Self { u8 pad10[0x10]; u32 m10; u8 pad14[4]; s32 m18; };
u32 func_004f9548(Self* self, Obj** a) {
  if (self->m18 > 0) { (*a)->b8 = 0; (*a)->u.w = 0x5e; }
  else { (*a)->b8 = 0x11; (*a)->u.b = 0; }
  self->m10++;
  return 0;
}
