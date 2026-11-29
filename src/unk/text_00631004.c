typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 pad[0x108]; u8 f; } Sub;
typedef struct { u8 pad[0xb8a8]; Sub s; } S;
static __inline u8 get(Sub *s) { return s->f; }
u8 func_00631004(S *self) { return get(&self->s); }
