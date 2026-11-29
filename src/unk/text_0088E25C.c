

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
extern __weak void *func_00889500(void *self, unsigned int size, int align, int a, int b);

s32 MtCtrPhysicalAllocator_vf12(u8 *arg0, s32 arg1);

void *func_0088e25c(void *self, unsigned int size, int align)
{
    return func_00889500(self, size, align, 1, 1);
}
