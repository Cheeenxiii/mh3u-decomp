#include "types.h"
extern u64 func_0010951c(u64 v);
static __inline u64 mul(u64 a, u64 b) { return a * b; }
static __inline s64 mul2(s64 a) { return a * 1000000; }
static u64 mul3(u64 a, u64 b) { return a * b; }
u64 func_0093a930(void *self, u32 a)
{
    u64 x = a; x *= 1000000; return func_0010951c(x);
}
