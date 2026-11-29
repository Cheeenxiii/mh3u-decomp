typedef int s32; typedef unsigned int u32; typedef float f32;
typedef union { f32 f; u32 u; } FU;
typedef struct { s32 on; FU f; } T;
extern s32 func_009987ac(void *, s32);
extern void func_0099c280(void *, s32, s32, s32, T);
void func_00999c48(void *self, s32 a, s32 b, s32 c, FU f) {
    T t;
    t.on = func_009987ac(self, a) != 0;
    t.f = f;
    func_0099c280(self, a, b, c, t);
}
