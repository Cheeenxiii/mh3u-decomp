#include "types.h"
#include "ptr.h"

extern void func_002d2174(s32 a, s32 b, void *c, s32 d);
typedef unsigned char u8;
typedef unsigned short u16;
typedef unsigned int u32;
typedef unsigned long long u64;
typedef signed char s8;
typedef signed short s16;
typedef signed int s32;
typedef signed long long s64;
typedef float f32;
typedef double f64;
typedef struct Res
{
  s32 a;
  s32 b;
  s32 c;
} Res;
extern void func_002d2308(Res *r, s32 a, s32 b, s32 c);
typedef struct { u64 a; } R;
extern P(void) data_00beb6d0;
extern __weak void func_00888d38(R *, void *, s32, s32, f32, f32, s32, void *, s32);

void func_002d3710(void *p)
{
    func_002d2174(0x7e, 0xe2, p, 0);
}

void func_002d3724(void)
{
  Res r;
  int new_var;
  Res *new_var2;
  volatile int new_var3;
  new_var = 9;
  new_var2 = &r;
  new_var3 = 0x1;
  func_002d2308(new_var2, new_var, new_var3, 0);
}

void func_002d3748(void *self)
{
    R r;
    func_00888d38(&r, data_00beb6d0, 12, 0x17, 1.0f, 0.0f, 0, self, 0);
}
