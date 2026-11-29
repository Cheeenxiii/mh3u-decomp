#include "ptr.h"
typedef int s32;
typedef float f32;
typedef struct { f32 x, y, z, w; } V4;
extern P(void) data_00c3b9cc;
extern void uModel_getJointPos_00199d04(void *, s32, V4 *);
extern void func_002576b4(void *, void *, s32, V4 *);
extern void func_0025712c(void *, void *, s32);
void func_0082cd88(void *self, s32 a, s32 b)
{
    V4 v;
    v.w = 0.0f;
    if (a != -1) {
        uModel_getJointPos_00199d04(self, a, &v);
        func_002576b4(data_00c3b9cc, self, b, &v);
    } else {
        func_0025712c(data_00c3b9cc, self, b);
    }
}
