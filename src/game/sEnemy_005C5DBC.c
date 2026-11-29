typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 pad[0x13]; u8 a, b, c, d; u8 p2[9]; f32 f; } S;
void func_005c5dbc(void *self, S *o, u8 a, u8 b) { o->c = o->a; o->d = o->b; o->a = a; o->b = b; o->f = 0.0f; }
