#include "types.h"
#include "ptr.h"

typedef union { f32 f; u32 u; } FU;
extern P(void) data_00ca898c;
extern void *func_009bef38(u32 size, u32 align);
extern void *init_009beec4(void *m);
extern void func_009be688(void *p, void *a, s32 b, s32 c, FU y, FU z);
extern void sUnit_addBottom(void *mgr, s32 n, void *p, u64 f);
extern __softfp void func_009c0470(void *p, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z);
extern __softfp void func_009c0510(void *p, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z);
typedef unsigned char u8; typedef int s32; typedef unsigned int u32; typedef float f32; typedef unsigned long long u64;
typedef struct { f32 x, y, z, w; } V3;
typedef struct { u8 pad[0x30]; V3 f30; u8 p2[0x20]; V3 f60; } E;
extern void *func_009c4790(u32 size, u32 align);
extern void *initFromManager(void *m);
extern E *func_009c44e8(void *p, void *a, s32 b, s32 d, f32 x);
extern V3 *func_00a37714(void *a, s32 c);
extern void transformPosition_00586310(V3 *, V3 *);
static __inline V3 *set(V3 *o, const V3 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = 0.0f; return o; }

s32 func_0063e010(s32 arg0, s32 arg1) {
    return arg0 + (arg1 * 0xC) + 0x31C;
}

void func_0063e020(void *self, void *a, s32 b, s32 c, FU y, FU z)
{
    void *m = func_009bef38(0x438, 0x10);
    void *p = m ? init_009beec4(m) : 0;
    func_009be688(p, a, b, c, y, z);
    sUnit_addBottom(data_00ca898c, 0xb, p, (u64)0);
}

__softfp void func_0063e4ac(void *self, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z);

__softfp void func_0063e538(void *self, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z);

static __inline E *spawn(void *a, s32 b, s32 d, f32 x) {
    void *m = func_009c4790(0x430, 0x10);
    void *p = m ? initFromManager(m) : 0;
    E *e = func_009c44e8(p, a, b, d, x);
    sUnit_addBottom(data_00ca898c, 0xb, p, (u64)0);
    return e;
}
void func_0063e0ac(void *self, void *a, s32 b, s32 c, f32 x, s32 un, s32 d)
{
    E *e = spawn(a, b, d, x);
    if (e) {
        transformPosition_00586310(&e->f30, func_00a37714(a, c));
        set(&e->f60, &e->f30);
    }
}
