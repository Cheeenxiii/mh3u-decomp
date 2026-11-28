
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
u32 func_00903ff4(u8 *arg0)
{
  u8 temp_r1_2;
  u8 temp_r2;
  u8 var_r0;
  u8 *temp_r1;
  volatile unsigned int new_var;
  temp_r1 = *((void **) (((u8 *) arg0) + 0xD5C));
  var_r0 = 0;
  if (((*((u8 *) (((u8 *) temp_r1) + 0x9CD))) != 0) && ((*((u8 *) (((u8 *) temp_r1) + 0x9D6))) != 0xFF))
  {
    temp_r2 = *((u8 *) (((u8 *) temp_r1) + 0xA30));
    new_var = 0U;
    new_var = ((u32) temp_r2) > new_var;
    if (new_var)
    {
      var_r0 = temp_r2;
    }
  }
  if (((*((u8 *) (((u8 *) temp_r1) + 0xA49))) != 0) && ((*((u8 *) (((u8 *) temp_r1) + 0xA52))) != 0xFF))
  {
    temp_r1_2 = *((u8 *) (((u8 *) temp_r1) + 0xAAC));
    if (((u32) temp_r1_2) > ((u32) var_r0))
    {
      var_r0 = temp_r1_2;
    }
    return (u32) var_r0;
  }
  return (u32) var_r0;
}
