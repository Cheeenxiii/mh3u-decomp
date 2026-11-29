typedef float f32;
typedef int s32;
typedef struct { f32 x, y, z, w; } V4;
extern void nn_fnd_DateTime_ctor(void *, s32, s32, s32, s32, s32, s32);
extern char data_00bfa648[];
extern V4 data_00bfa650[3];
extern s32 data_00bfa640;
extern s32 data_00bfa688[];
static __inline void set(V4 *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; }
void sti_00a7ea54(void)
{
    nn_fnd_DateTime_ctor(data_00bfa648, 9999, 12, 31, 23, 59, 59);
    set(&data_00bfa650[0], 0.0f, 40.0f, 0.0f, 0.0f);
    set(&data_00bfa650[1], 0.0f, 0.0f, 0.0f, 0.0f);
    set(&data_00bfa650[2], 0.0f, 0.0f, 0.0f, 0.0f);
    data_00bfa688[12] = data_00bfa640;
}
