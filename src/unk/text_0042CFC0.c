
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
s32 func_0046a204();
s32 updateMenuCursor();
void func_0042cfc0(u8 *arg0, u8 *arg1)
{
  u8 temp_r2;
  int new_var;
  new_var = (*((u8 *) (((u8 *) arg1) + 0))) == 5;
  if (new_var)
  {
    temp_r2 = *((u8 *) (((u8 *) arg1) + 1));
    switch (temp_r2)
    {
      case 1:
        if ((*((s32 *) (((u8 *) arg0) + 0x1EC))) != 0)
      {
        updateMenuCursor();
        return;
      }
        break;

      case 0:
        if ((*((s32 *) (((u8 *) arg0) + 0x1F0))) != 0)
      {
        if (arg1)
        {
          func_0046a204();
          return;
        }
        else
        {
          func_0046a204();
          return;
        }
      }
        break;

    }

  }
}
