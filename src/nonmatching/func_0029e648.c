/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00b053c8;
extern P(void *) data_00ca8980;
extern s32 rArchive_DTI;

typedef s32 VFnC(void **, s32 *, s32 *, s32);
void func_0029e648(s32 arg0, s32 *arg1, s32 arg2) {
    s32 *var_r2;
    s32 temp_r1;

    temp_r1 = *arg1;
    if (temp_r1 != 0) {
        var_r2 = (s32 *) (temp_r1 + 8);
    } else {
        var_r2 = &data_00b053c8;
    }
    VCALL(data_00ca8980, 0xC, VFnC)(data_00ca8980, &rArchive_DTI, var_r2, arg2 | 2);
}
