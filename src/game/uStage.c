#include "types.h"
extern __weak __softfp void uCharacter_vf25(void *o, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z);
__softfp void uStage_vf25(void *o, s32 a, s32 b, s32 c, f32 x, f32 y, f32 z)
{
    uCharacter_vf25(o, a, b, c, x, y, z);
}
