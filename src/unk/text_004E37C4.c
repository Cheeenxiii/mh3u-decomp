

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState data_00d97940;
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
s32 sendServiceRequest(u32);
s32 isNaN();
u32 svcSendSyncRequest_76();

struct FormatState *func_004e37c4(void)
{
    return &data_00d97940;
}

u32 func_004e37d0(void)
{
  char new_var;
  u32 *new_var2;
  u32 temp_r4;
  temp_r4 = svcSendSyncRequest_76();
  new_var2 = &temp_r4;
  new_var = isNaN() == 0;
  if (0, new_var && ((new_var = temp_r4 >> 0x1F) != 0))
  {
    sendServiceRequest(temp_r4);
  }
  return *new_var2;
}
