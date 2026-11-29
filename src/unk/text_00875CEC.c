typedef int s32; typedef float f32;
typedef struct { f32 x, y, z, w; } V3;
extern V3 data_00d694c8, data_00d694d8, data_00d694e8, data_00d69498;
static __inline void vcp(V3 *o, const V3 *s) { o->x = s->x; o->y = s->y; o->z = s->z; o->w = 0.0f; }
static __inline void vset(V3 *o, f32 x, f32 y, f32 z) { o->w = 0.0f; o->x = x; o->y = y; o->z = z; }
void func_00875cec(V3 *o, s32 axis) {
    switch (axis) {
    case 0: vcp(o, &data_00d694c8); break;
    case 1: vset(o, -1.0f, 0.0f, 0.0f); break;
    case 2: vcp(o, &data_00d694d8); break;
    case 3: vset(o, 0.0f, -1.0f, 0.0f); break;
    case 4: case 6: vcp(o, &data_00d694e8); break;
    case 5: vset(o, 0.0f, 0.0f, -1.0f); break;
    default: vcp(o, &data_00d69498); break;
    }
}
