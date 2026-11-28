/* Not matching yet: equivalent code, a few instructions differ. */
/* name: setTargetType */
#include "types.h"

void setState_0082a06c(s32, s32, s32);
void func_0083b424(s32 arg0);
void func_0083cbfc(s32);

void func_007faffc(s32 arg0, s32 arg1) {
    func_0083b424(arg0);
    func_0083cbfc(arg0);
    switch (arg1) {
    case 2:
        setState_0082a06c(arg0, 3, 6);
        break;
    case 0:
        setState_0082a06c(arg0, 3, 7);
        break;
    case 1:
        setState_0082a06c(arg0, 3, 8);
        break;
    }
}
