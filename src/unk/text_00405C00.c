typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 pad[0x180]; f32 f; } S;
typedef struct { u8 pad[0x50]; u32 a; u32 b; f32 c; } O;
void func_00405c00(S *self, O *o) { f32 k = 256.0f; f32 f = self->f; u32 v; o->c = f; v = (u32)(f * k); o->b = v; o->a = v; }
