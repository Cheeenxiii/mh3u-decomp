/* Not matching yet: equivalent code, a few instructions differ. */
/* name: playSound */
#include "types.h"

s32 func_002753b0(s32, s32, s32, s32, s32, s32, s32);

void func_002750b0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    switch (arg1) {
    case 0:
        func_002753b0(arg0, arg1, arg2, 0, arg4, 1, arg3);
        return;
    case 1:
        func_002753b0(arg0, arg1, arg2, 2, 0, 0, 0);
        return;
    case 2:
        func_002753b0(arg0, arg1, arg2, 4, 0, 0, 0);
        return;
    }
}
