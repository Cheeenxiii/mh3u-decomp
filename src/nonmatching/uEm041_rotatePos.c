/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern f32 func_0058AE2C(f32);
extern f32 func_0058A960(f32);

void uEm041_rotatePos(void *arg0, u16 arg1)
{
    f32 temp_f0;
    f32 temp_f18;
    f32 temp_f16;
    f32 temp_f17;

    temp_f16 = ((f32 *)arg0)[0];
    temp_f17 = ((f32 *)arg0)[2];
    temp_f0 = (f32)arg1;
    temp_f0 = temp_f0 * 0.0000152587890625f;
    temp_f0 = temp_f0 * 6.2831854820251465f;
    temp_f18 = func_0058AE2C(temp_f0);
    temp_f0 = (f32)arg1;
    temp_f0 = temp_f0 * 0.0000152587890625f;
    temp_f0 = temp_f0 * 6.2831854820251465f;
    temp_f0 = func_0058A960(temp_f0);
    ((f32 *)arg0)[0] = temp_f0 * temp_f16 + temp_f18 * temp_f17;
    ((f32 *)arg0)[2] = temp_f0 * temp_f17 - temp_f18 * temp_f16;
}
