typedef float f32;
typedef int s32;
typedef struct { f32 x, y, z, w; } V4;
extern void nn_fnd_DateTime_ctor(void *, s32, s32, s32, s32, s32, s32);
extern char data_00c45948[];
extern V4 data_00d4f1d0[2];
static __inline void set(V4 *v, f32 x, f32 y, f32 z, f32 w) { v->x = x; v->y = y; v->z = z; v->w = w; }
void sti_00aa6a5c(void)
{
    nn_fnd_DateTime_ctor(data_00c45948, 9999, 12, 31, 23, 59, 59);
    set(&data_00d4f1d0[0], 0.0f, 0.0f, -143.0f, 0.0f);
    set(&data_00d4f1d0[1], 0.0f, 0.0f, -40.0f, 0.0f);
}
