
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
s32 memmoveBackward(u8 *, u8 *);
void readByte_001357ac(u8 *arg0, u8 *arg1)
{
  u8 *temp_r0;
  if ((*((s32 *) (((u8 *) arg0) + 0x2C))) != 0)
  {
    s32 temp_r2;
    if (temp_r2)
    {
      *arg1 = *(*((u8 **) (((u8 *) arg0) + 0x24)));
      temp_r2 = (*((s32 *) (((u8 *) arg0) + 0x2C))) - 1;
      *((s32 *) (((u8 *) arg0) + 0x2C)) = temp_r2;
    }
    else
    {
      *arg1 = *(*((u8 **) (((u8 *) arg0) + 0x24)));
      temp_r2 = (*((s32 *) (((u8 *) arg0) + 0x2C))) - 1;
      *((s32 *) (((u8 *) arg0) + 0x2C)) = temp_r2;
    }
    if (temp_r2 != 0)
    {
      temp_r0 = *((u8 **) (((u8 *) arg0) + 0x24));
      memmoveBackward(temp_r0, temp_r0 + 1);
    }
  }
}
