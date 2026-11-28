/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_0022d080();
s32 release_0022d104(s32);
extern s32 data_00ca85d8;

void func_0097c370(s32 arg0, s32 arg1) {
    s32 a0;
    s32 a1;

    a1 = arg1;
    a0 = arg0;
    func_0022d080();
    if (data_00ca85d8 == 0) {
        data_00ca85d8 = a1;
    }
    release_0022d104(a0);
}
