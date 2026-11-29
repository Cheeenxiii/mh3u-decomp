typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 pad[0xb0]; struct { u8 a, f; u8 p[0x16]; } e[8]; } A;
void func_005985bc(void *self, A *a, s32 n) { s32 i; for (i = 0; i < 8; i++) { if (i == n) a->e[i].f = 1; else a->e[i].f = 0; } }
