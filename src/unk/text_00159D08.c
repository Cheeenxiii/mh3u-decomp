typedef struct { float x, y, z, w; } V4;
typedef struct { float a[8]; float r; float pad; } M;
extern void calcMotionMatrix(M *m, void *self);
V4 func_00159d08(void *self) {
    M m; V4 v;
    calcMotionMatrix(&m, self);
    v.x = m.a[0]; v.y = m.a[1]; v.z = m.a[2]; v.w = m.r;
    return v;
}
