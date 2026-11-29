typedef float f32; typedef unsigned int u32;
typedef struct { f32 x, y, z, w; } V4;
typedef struct { V4 r[4]; } M44;
typedef struct { u32 x, y, z; } A;
extern M44 data_00d69568;
extern void uEm041_calcRotYMatrix(u32, M44 *);
extern void uEm041_calcRotMatrixY(u32, M44 *);
extern void uEm041_rotateMatrix(u32, M44 *);
static __inline V4 *set(V4 *o, const V4 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = s->w; return o; }
static __inline void ident(M44 *m)
{
    const M44 *s = &data_00d69568;
    set(&m->r[0], &s->r[0]); set(&m->r[1], &s->r[1]); set(&m->r[2], &s->r[2]); set(&m->r[3], &s->r[3]);
}
void func_0058601c(A *a, M44 *m)
{
    ident(m);
    uEm041_calcRotYMatrix(a->z, m);
    uEm041_calcRotMatrixY(a->x, m);
    uEm041_rotateMatrix(a->y, m);
}
