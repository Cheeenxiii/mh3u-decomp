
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
extern s32 func_001061d4(void *p, s32 a, s32 b);
extern void sendServiceRequest(void);
s64 func_004e9a5c(void)
{
  int new_var;
  volatile unsigned long long new_var2;
  s32 buf[2];
  if (new_var)
  {
    buf[0] = 0;
    buf[1] = 0;
    new_var2 = 0x90000;
    new_var = func_001061d4(buf, 8, new_var2) < 0;
  }
  else
  {
    buf[0] = 0;
    buf[1] = 0;
    new_var2 = 0x90000;
    new_var = func_001061d4(buf, 8, new_var2) < 0;
  }
  if (new_var)
  {
    sendServiceRequest();
  }
  return *((s64 *) buf);
}
