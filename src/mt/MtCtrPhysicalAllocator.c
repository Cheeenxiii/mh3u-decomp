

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
s32 func_0010c74c();
s32 func_0010c7d8(u8 *);
extern __weak void *MtCtrPhysicalAllocator_alloc(void *self, unsigned int size, int align, int a, int b);

s32 MtCtrPhysicalAllocator_vf12(u8 *arg0, s32 arg1)
{
  u8 *new_var2;
  s32 var_r5;
  u8 *var_r0;
  volatile char new_var;
  new_var2 = arg0;
  new_var = 0;
  var_r5 = new_var;
  func_0010c74c();
  var_r0 = *((void **) (((u8 *) new_var2) + 0x50));
  if (var_r0 != ((void *) 0))
  {
    loop_1:
    if ((*((s32 *) (((u8 *) var_r0) + 0x10))) == arg1)
    {
      var_r5 = *((s32 *) (((u8 *) var_r0) + 0x14));
    }
    else
    {
      var_r0 = *((void **) (((u8 *) var_r0) + 4));
      if (var_r0 != ((void *) 0))
      {
        goto loop_1;
      }
    }

  }
  func_0010c7d8(new_var2);
  return var_r5;
}

void *MtCtrPhysicalAllocator_vf8(void *self, unsigned int size, int align)
{
    return MtCtrPhysicalAllocator_alloc(self, size, align, 0, 0);
}
