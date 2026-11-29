#include "types.h"
typedef struct V2 { f32 x, y; } V2;
extern void func_0096060c(void *, s32, s32, s32, void *, s32, s32, s32, s32, s32);


void func_0096b750(void *a, s32 b, V2 v)
{
    func_0096060c(a, 0, -1, b, &v, 0, 6, 22, 0, 0);
}
