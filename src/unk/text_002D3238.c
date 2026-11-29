#include "types.h"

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
extern void func_002d2174(s32 a, s32 b, void *c, s32 d);

void func_002d3238(void)
{
  Res r;
  int new_var;
  Res *new_var2;
  volatile int new_var3;
  new_var = 1;
  new_var2 = &r;
  new_var3 = 0x24;
  func_002d2308(new_var2, new_var, new_var3, 0);
}

void func_002d325c(void *p)
{
    func_002d2174(0x4f, 0xb3, p, 0);
}

void func_002d3270(void *p)
{
    func_002d2174(0x44, 0xa8, p, 0);
}

void func_002d3284(void *p)
{
    func_002d2174(0x33, 0x97, p, 0);
}
