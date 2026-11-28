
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
s32 isAllEntryFinished(s32 arg0)
{
  int new_var;
  s32 var_r1;
  u8 *temp_r2;
  var_r1 = 0;
  new_var = arg0 + 0x7600;
  loop_1:
  ;

  if (((*((u8 *) (((u8 *) ((u8 *) (new_var + (var_r1 * 8)))) + 4))) == 0) || ((*((u8 *) (((u8 *) ((u8 *) (new_var + (var_r1 * 8)))) + 7))) != 0xFF))
  {
    var_r1 += 1;
    if (var_r1 >= 8)
    {
      return 1;
    }
    goto loop_1;
  }
  return 0;
}
