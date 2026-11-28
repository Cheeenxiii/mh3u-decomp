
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
s32 func_003ee584(s32, s32, s16);
s32 func_003ef424(s32, u8 *);
s32 uIDLobbyFarmFarm1_resetFarmState();
void func_003efb78(unsigned long long arg0, u8 *arg2)
{
  u8 *new_var;
  uIDLobbyFarmFarm1_resetFarmState();
  new_var = (u8 *) arg2;
  func_003ee584(arg0, (*((s16 *) (((u8 *) arg2) + 2))) + 1, *((s16 *) (new_var + 4)));
  func_003ef424(arg0, arg2);
}
