#include "types.h"

s32 forEachReverse(s32, s32 *, s32, s32);
extern s32 release_00260930;

s32 func_002608cc(s32 arg0) {
    forEachReverse(arg0 + 4, &release_00260930, 0x14, 2);
    return arg0;
}
