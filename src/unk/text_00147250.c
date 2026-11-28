typedef struct { float x, y, z, w; } V4;
typedef struct { V4 a; V4 b; float r; float pad; } M;
extern void func_00146c4c(void *self, M *m);
void func_00147250(void *self, V4 *p) {
    M m;
    float r = p->w;
    m.a.w = 0.0f; m.b.w = 0.0f;
    m.a.x = p->x; m.a.y = p->y; m.a.z = p->z;
    m.b.x = p->x; m.b.y = p->y; m.b.z = p->z;
    m.r = r;
    func_00146c4c(self, &m);
}
