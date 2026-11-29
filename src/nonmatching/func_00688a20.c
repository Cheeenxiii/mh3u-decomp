/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef unsigned short u16; typedef int s32; typedef unsigned int u32; typedef float f32;
typedef struct { f32 x, y, z, w; } V3;
typedef struct { s32 f0; s32 f4; V3 v; u8 f18; u8 pad; u16 f1a; u16 f1c; } P;
extern void func_00199d00(void *self, s32 a, V3 *out);
extern __weak void func_00829950(void *self, s32 d, V3 *v, s32 m);
static __inline void set(V3 *o, f32 x, f32 y, f32 z, f32 w) { o->x = x; o->y = y; o->z = z; o->w = w; }
void func_00688a20(void *self, P *p, s32 a, s32 b, s32 c, s32 d) {
    V3 v;
    p->f0 = 3;
    set(&p->v, 0.0f, -80.0f, 80.0f, 0.0f);
    p->f18 = a;
    p->f1a = b;
    p->f1c = c;
    v.w = 0.0f;
    func_00199d00(self, 0x17, &v);
    func_00829950(self, d, &v, -1);
}
