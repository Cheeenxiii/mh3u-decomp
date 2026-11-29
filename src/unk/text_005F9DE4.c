typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 pad[0x1c]; u8 t[1]; } T;
u8 func_005f9de4(void *self, T *t, u8 *p) { return t->t[*p]; }
