#include "ptr.h"
typedef int s32; typedef float f32;
typedef struct { P(void) vt; s32 id; } R;
extern P(void) data_00c39f90; extern void *data_00beb6d0; extern char data_00b52fb8[];
extern s32 func_00886f0c(void *);
extern void func_00888db4(R *, void *, s32, s32, f32, f32, s32, s32);

void func_002d2308(R *ret, s32 a, s32 b, s32 c) {
    void *v; s32 r;
    r = func_00886f0c(data_00c39f90) == 0; v = data_00b52fb8; if (r && b >= 0) {
    func_00888db4(ret, data_00beb6d0, a, b, 1.0f, 0.0f, c, 0); return; }
    ret->vt = v; { s32 m = -1; ret->id = m; }
}
