#include "types.h"

s32 func_0043bc40(s32);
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
s32 func_0018f638();
s32 clearItems(u8 *);
s32 func_004856fc(s32);

void clearEntries_0018fce0(u8 *arg0) {
    s32 temp_r5;
    u32 var_r4;

    var_r4 = 0;
    do {
        temp_r5 = (s32)(arg0 + (var_r4 * 0x50));
        func_0043bc40(temp_r5 + 0x60);
        func_0043bc40(temp_r5 + 0xA60);
        var_r4 += 1;
    } while (var_r4 < 0x20U);
    (*(s32 *)((u8 *)(arg0) + 0x38)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x4C)) = 0;
}

void func_0018fd24(u8 *arg0)
{
  unsigned int new_var;
  u32 temp_r6;
  u32 var_r4;
  s32 *temp_r5;
  func_0018f638();
  clearItems(arg0);
  temp_r6 = *((u32 *) (arg0 + 0x1C));
  var_r4 = 0;
  if (temp_r6 > (new_var = 0U))
  {
    do
    {
      temp_r5 = (s32 *) (*((s32 *) (arg0 + 0x28)));
      func_004856fc(*((s32 *) (((u8 *) temp_r5[var_r4]) + 8)));
      var_r4 += 1;
    }
    while (temp_r6 > var_r4);
  }
  *((s8 *) (arg0 + 0x14)) = 0;
}

void func_0018fd70(void)
{
}
