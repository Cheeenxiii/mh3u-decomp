/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

typedef struct {
    s32 unk0;
} UnkStruct;

void func_00363d88(s32 arg0, s32 arg1, UnkStruct *arg2, s32 arg3, s32 arg4, f32 arg5)
{
    s32 temp;

    temp = arg2->unk0;
    switch (func_00363720(arg3)) {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
    case 9:
        func_00363e00(arg1, temp, arg5, 0, arg0);
        break;
    }
}
