/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    f32 x;
    f32 y;
} RotateOfsVec;

typedef struct {
    void *first;
    void *second;
    u32 angle;
} RotateOfsArg;

extern void sub_5866e0(void *this, void *arg);
extern void sub_586758(void *this, void *arg);

/* name: rotateOfs */
void uEm041_rotateOfs_00586b2c(void *this, RotateOfsArg *arg)
{
    RotateOfsVec *vec;
    f32 angle;
    f32 sinValue;
    f32 cosValue;
    f32 x;

    sub_5866e0(this, arg->first);
    sub_586758(this, arg->second);

    vec = (RotateOfsVec *)this;
    x = vec->x;

    angle = (f32)(u16)arg->angle * 6.2831855f * (1.0f / 65536.0f);
    sinValue = sinf(angle);
    cosValue = cosf(angle);

    vec->x = sinValue * x + cosValue * vec->y;
    vec->y = cosValue * x - sinValue * vec->y;
}
