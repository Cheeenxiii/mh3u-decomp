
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
void func_00af2198(void **arg0)
{
  u8 *temp_r2;
  u8 *temp_r2_2;
  u8 *var_r1;
  u8 *var_r1_2;
  temp_r2 = *arg0;
  var_r1 = *((void **) (((u8 *) temp_r2) + 0xC));
  if (var_r1 == ((void *) 0))
  {
    var_r1_2 = *((void **) (((u8 *) temp_r2) + 4));
    loop_4:
    temp_r2_2 = *arg0;

    if ((*arg0) == ((u8 *) (*((s32 *) (((u8 *) var_r1_2) + 0xC)))))
    {
      *arg0 = var_r1_2;
      var_r1_2 = *((void **) (((u8 *) var_r1_2) + 4));
      goto loop_4;
    }
    if ((*((void **) (((u8 *) temp_r2_2) + 0xC))) != var_r1_2)
    {
      *arg0 = var_r1_2;
    }
    return;
  }
  do
  {
    *arg0 = var_r1;
    var_r1 = *((void **) (((u8 *) var_r1) + 8));
  }
  while (var_r1 != ((void *) 0));
}
