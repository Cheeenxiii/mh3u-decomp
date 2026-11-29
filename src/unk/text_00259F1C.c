#include "types.h"
#include "ptr.h"

typedef struct G { u8 p[0x60]; P(u8) f60; } G;
extern P(G) data_00c179f8;
extern void func_003e90dc(void *o, s32 a, f32 t);
extern void func_0094a378(void *o);
extern void func_0094a50c(void *o);

void func_00259f1c(void)
{
    u8 *o = data_00c179f8->f60;
    if (o) func_003e90dc(o + 4, 2, 0.0f);
}

void func_00259f4c(void)
{
    if (data_00c179f8->f60) {
        func_0094a378(data_00c179f8->f60);
        func_003e90dc(data_00c179f8->f60 + 4, 6, 0.0f);
    }
}

void func_00259f90(void)
{
    if (data_00c179f8->f60) {
        func_0094a50c(data_00c179f8->f60);
        func_003e90dc(data_00c179f8->f60 + 4, 6, 0.0f);
    }
}

void func_00259fd4(void)
{
}

void func_00259fd8(void)
{
    u8 *o = data_00c179f8->f60;
    if (o) func_003e90dc(o + 4, 7, 0.0f);
}
