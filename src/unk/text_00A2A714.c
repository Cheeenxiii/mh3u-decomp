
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
s32 sendServiceRequest(s32);
s32 svcSendSyncRequest_150(s32 *, s32);
void sendSyncRequest_00a2a714(u8 *arg0, s32 arg1)
{
  s32 sp0;
  ;
  if ((*((s32 *) (arg0 + 4))) == 0)
  {
    sendServiceRequest(0xE0A046DA);
    arg0++;
    arg0--;
  }
  sp0 = *((s32 *) (arg0 + 4));
  svcSendSyncRequest_150(&sp0, arg1);
}
