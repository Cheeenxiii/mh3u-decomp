typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { s16 h0; u16 h2; u8 b4; } T;
typedef struct { u8 pad[0x14]; T t; } S;
extern s32 func_00a39894(void *);
s32 func_00955b38(S *self, void *pl, u16 *id) { T *t = &self->t;   if (pl && !func_00a39894(pl)) return -1; if (t->b4) return -1; {  if (t->h0 <= 0) { *id = ++t->h2; t->h0 = 4; return 0; } if (*id == t->h2) { t->h0 = 4; return 0; } return -1; } }
