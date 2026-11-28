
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
s32 func_004e0528(s32 arg0, s32 arg1, s32 arg2)
{
  s32 sp0;
  u32 new_var;
  u32 new_var2;
  arg0 += 4;
  new_var = 0x1F;
  new_var2 = readData_004e27e0(arg0, &sp0, arg1, arg2);
  new_var = new_var2 >> new_var;
 goto dummy_label_659057; dummy_label_659057: ;
  dummy_label_30944:
  ;

  ;
  if (new_var != 0)
  {
    if (new_var2)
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
