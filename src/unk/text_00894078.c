typedef unsigned char u8; typedef signed char s8; typedef unsigned short u16; typedef short s16; typedef unsigned int u32; typedef int s32; typedef float f32;
typedef struct { u8 a; u8 b; u16 h; s32 f4; } O;
typedef struct { u8 pad[4]; u8 f4; } En;
extern En *func_00893008(void *, s32, s32);
extern __weak void func_0089537c(void *, O *);
static __inline s32 chk(void *self, O *o) { En *e = func_00893008(self, o->a, o->h); return e && e->f4 == 2; }
void func_00894078(void *self, O *o, s32 v) { if (chk(self, o)) { o->f4 = v; return; } func_00893008(self, o->a, o->h); func_0089537c(self, o); }
