/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
typedef struct In { s32 e; f32 f; } In;
typedef struct Out { P(s32) p; f32 f; } Out;
extern void func_0096060c(s32 a, s32 b, s32 c, s32 d, Out o, s32 x, s32 y, s32 z, s32 w);
static __inline Out mk(s32 *p, f32 f) { Out o; o.p = p; o.f = f; return o; }
void func_00961f44(s32 a, s32 b, s32 c, s32 d, In in)
{
    func_0096060c(a, b, c, d, mk(&in.e, in.f), 6, 7, 0, 0);
}
