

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
s32 func_004e12bc(s32);
void func_00a44074(s32);
s32 sendServiceRequest(u32);
s32 isNaN();
u32 svcSendSyncRequest_91();

void func_004e29c8(u8 *arg0)
{
  s32 *p;
  s32 new_var;
  p = (s32 *) (arg0 + 4);
  func_004e12bc(*p);
  *p = 0;
  func_00a44074(new_var = (s32) arg0);
}

u32 func_004e29f0(void)
{
  char new_var;
  u32 *new_var2;
  u32 temp_r4;
  temp_r4 = svcSendSyncRequest_91();
  new_var2 = &temp_r4;
  new_var = isNaN() == 0;
  if (0, new_var && ((new_var = temp_r4 >> 0x1F) != 0))
  {
    sendServiceRequest(temp_r4);
  }
  return *new_var2;
}
