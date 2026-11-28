typedef struct { float x, y, z, w; } V4;
typedef struct { float a[8]; float r; float pad; } M;
extern void calcWorldMatrix_001469e8(M *m, void *self);
V4 getPos(void *self) {
    M m; V4 v;
    calcWorldMatrix_001469e8(&m, self);
    v.x = m.a[0]; v.y = m.a[1]; v.z = m.a[2]; v.w = m.r;
    return v;
}
