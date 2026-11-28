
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
s32 MtThread_vf0(u8 *);
s32 func_00105dc4(u8 *);
s32 func_0093abac();
s32 MtThread_waitThreadEnd();
void MtThread_init_0094ebcc(u8 *arg0, s32 arg1)
{
  u8 *new_var;
  *((s32 *) (((u8 *) arg0) + 0)) = arg1;
  MtThread_waitThreadEnd();
  *((s8 *) (((u8 *) arg0) + 0x89)) = 0;
  new_var = arg0 + 0x8C;
  func_00105dc4(new_var);
  MtThread_vf0(arg0);
  func_0093abac();
}
