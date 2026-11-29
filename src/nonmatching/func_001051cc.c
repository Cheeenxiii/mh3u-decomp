/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32; typedef unsigned long long u64;
typedef struct { u32 a; u32 b; } P; typedef struct { volatile u32 a; volatile u32 b; } VP;
static void set(__packed u64 *o, u64 v) { *o = v; } void func_001051cc(__packed u64 *o, __packed u64 *s) { set(o, *s); }
