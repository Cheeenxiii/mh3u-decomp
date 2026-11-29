typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 a, b, c, d; s32 w[8]; } S;
void func_002e6140(void *self, S *o, u8 c, s32 x, u8 e) { s32 one = 1; u8 z = 0; o->b = one; o->d = z; o->a = e; o->c = c; o->w[0] = z; o->w[1] = z; o->w[2] = z; o->w[3] = z; o->w[4] = z; o->w[5] = z; o->w[6] = z; o->w[7] = z; }
