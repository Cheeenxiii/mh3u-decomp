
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
void sEffect_setEffectFps(void *self, f32 x)
{
  int new_var3;
  u8 *new_var;
  volatile long long new_var4;
  int new_var2;
  new_var = (u8 *) self;
  lock_00872e5c();
  *((f32 *) (new_var + 0x28)) = x;
  release_00872edc(self);
  new_var4 = !x;
  new_var3 = new_var4;
  new_var2 = new_var3 && new_var3;
  if (new_var2)
  {
  }
}
