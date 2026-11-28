/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 MtArray_release(s32, s32);

void setFlags(s32 arg0) {
    MtArray_release(arg0 + 0x28, 1);
    MtArray_release(arg0 + 0x3C, 1);
}
