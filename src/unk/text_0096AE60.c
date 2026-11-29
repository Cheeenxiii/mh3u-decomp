#include "types.h"
#include "ptr.h"

typedef struct V2 { f32 x, y; } V2;
extern void func_0096060c(void *, s32, s32, s32, void *, s32, s32, s32, s32, s32);

void func_0096ae60(s32 arg0, s32 arg1, s8 arg2) {
    LD(s8, arg0 + (arg1 * 0x18), 0x9004) = arg2;
}

void func_0096ae74(void *a, s32 b, V2 v)
{
    func_0096060c(a, 0, -1, b, &v, 0, 6, 23, 0, 0);
}
