/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern u32 lbl_005c6984;
extern f32 lbl_005c6988;
extern void func_005c6f8c(s32 *);

s32 uEm025_isReviveRand(s32 arg0, s32 arg1)
{
    s32 temp;
    f32 f;

    func_005c6f8c(&temp);
    f = (f32)arg1 * lbl_005c6988;
    if ((f32)temp >= (f32)(s32)f) {
        return 1;
    }
    return 0;
}
