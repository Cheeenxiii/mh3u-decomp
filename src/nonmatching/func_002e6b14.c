#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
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
s32 func_004155f8(s32);
extern s32 data_00c17a08;
extern P(u8) data_00c3b978;
unsigned int func_002e6b14(s32 arg0, u8 *arg1)
{
  int var_r0;
  s32 temp;
  temp = func_004155f8(data_00c17a08);
  var_r0 = *((u8 *) (arg1 + 2));
  if (((temp == var_r0) || (var_r0 == (*((s8 *) (data_00c3b978 + 0x2B))))) || ((*((u8 *) ((arg0 + (var_r0 * 0x148)) + 0x50))) != 1))
  {
    var_r0 = -1U;
  }
 if (0) { }
  return var_r0;
}
