/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
/* near miss (fs5, 4 lines): original keeps a COPY of the zero in r4 for the 2nd stack arg (mov ip,#0; mov r4,ip; stm sp,{r2,r4,ip}) */
extern void func_00198688(void *o, s32 k, s32 z, s32 a, f32 x, f32 y, s32 b, s32 m, s32 z2);
static void play(void *o, s32 a, s32 b, s32 c, s32 m, s32 z) { func_00198688(o, 3, 0, a, (f32)c, 1.0f, b, m, z); }
void func_006489e4(void *self, s32 a, s32 b, s32 c) { play(self, a, b, c, 0, 0); }
