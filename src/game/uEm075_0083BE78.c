typedef int s32; typedef float f32;
typedef union { f32 f; unsigned int u; } FU;
extern s32 func_001988c4(void *);
extern void uEnemy_startRoar(void *, s32, s32, s32, FU);
void func_0083be78(void *self, s32 a, s32 b, s32 c, FU f) {
    if (func_001988c4(self) != a) uEnemy_startRoar(self, a, b, c, f);
}
