/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_002b5d68(s32 arg0, s32 arg1);
s32 func_00897bb4(void);
void updateTimeDisplay(s32 arg0);
void func_002b6afc(s32 arg0, s32 arg1, s32 arg2) {
    s32 var_r1;

    if (arg2 == 1) {
        var_r1 = 1;
    } else if (arg2 != 2) {
        func_00897bb4();
        var_r1 = 0;
    } else {
        updateTimeDisplay(arg0);
        var_r1 = 2;
    }
    func_002b5d68(arg0, var_r1);
}
