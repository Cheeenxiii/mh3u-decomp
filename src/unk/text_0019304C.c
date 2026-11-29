#include "types.h"
#include "ptr.h"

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
extern u8 *data_00c179c0;
extern u8 *data_00c17a08;
s32 getParam_0032080c(s32, s32, s32);
s32 updateLoadingTimer(s32);
s32 func_0086b91c(s32);
extern s32 data_00b916c0;
extern s32 data_00beb6d0;
void release_00868748();

s32 func_0019304c(u8 *arg0)
{
  volatile unsigned int temp_r2;
  temp_r2 = *((u8 *) (arg0 + 0x1C));
  if (temp_r2 && temp_r2)
  {
  }
  if (temp_r2 == 0)
  {
    u32 v = *((s32 *) (data_00c179c0 + 0x18));
    *((s32 *) (data_00c179c0 + 0x18)) = v | 0x20;
    *((u8 *) (arg0 + 0x1C)) = (*((u8 *) (arg0 + 0x1C))) + 1;
  }
  else
    if (temp_r2 == 1)
  {
    temp_r2 = *((u8 *) (data_00c17a08 + 0x120));
    if (temp_r2 != 0)
    {
      return 0;
    }
    if (((*((s32 *) (data_00c179c0 + 0x18))) & 1) != 0U)
    {
 do { return 0; } while (0);
    }
    *((u8 *) (arg0 + 0x1C)) = 0;
    return 1;
  }
  return 0;
}

s32 func_001930c8(u8 *arg0) {
    s32 var_r0;

    data_00b916c0 |= 1;
    var_r0 = LD(s32, arg0, 0x18);
    if (var_r0 != 0) {
        getParam_0032080c(data_00beb6d0 + 0x50, 6, 0);
        func_0086b91c(LD(s32, arg0, 0x18) + 0x30);
        updateLoadingTimer(LD(s32, arg0, 0x18) + 0x30);
        var_r0 = 1;
    }
    return var_r0;
}

s32 func_0019312c(u8 *arg0) {
    s32 var_r0;

    data_00b916c0 &= ~1;
    var_r0 = LD(s32, arg0, 0x18);
    if (var_r0 != 0) {
        release_00868748(var_r0 + 0x30);
        var_r0 = 1;
    }
    return var_r0;
}
