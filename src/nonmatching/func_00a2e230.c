/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0050e430(s32 *);

void func_00a2e230(s32 *arg2) {
    s32 sp0;
    s32 *p;

    p = arg2;
    sp0 = 0;
    func_0050e430(&sp0);
    *p = 0;
    if (sp0 != 0) {
        *p = sp0;
    }
}
