typedef float f32;
typedef int s32;
typedef struct { f32 x, y, z, w; } V4;
extern void nn_fnd_DateTime_ctor(void *, s32, s32, s32, s32, s32, s32);
extern char data_00bfa9a0[];
extern V4 data_00bfa9a8[3];
extern s32 data_00bfa998;
extern s32 data_00bfa9e0[];
static __inline void set(V4 *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; }
void sti_00a7ec30(void)
{
    nn_fnd_DateTime_ctor(data_00bfa9a0, 9999, 12, 31, 23, 59, 59);
    set(&data_00bfa9a8[0], 0.0f, 55.0f, 0.0f, 0.0f);
    set(&data_00bfa9a8[1], 0.0f, 0.0f, 0.0f, 0.0f);
    set(&data_00bfa9a8[2], 0.0f, 0.0f, 0.0f, 0.0f);
    data_00bfa9e0[12] = data_00bfa998;
}
