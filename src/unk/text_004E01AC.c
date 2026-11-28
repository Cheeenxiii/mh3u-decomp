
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
s32 sendServiceRequest();
u32 readData_004e27e0(s32, s32 *, s32, s32);
s32 func_004e01ac(s32 arg0, s32 arg1, s32 arg2)
{
  u32 new_var;
  s32 sp0;
  u32 tmp;
  arg0 += 8;
  tmp = readData_004e27e0(arg0, &sp0, arg1, arg2);
  new_var = tmp >> 0x1F;
  if (new_var)
  {
    if (tmp)
    {
      sendServiceRequest();
    }
    else
    {
      sendServiceRequest();
    }
  }
  return sp0;
}
