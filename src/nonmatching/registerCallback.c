/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

extern s32 data_00d8f740;
extern s32 data_00d8f760;

s32 registerCallback(s32 arg0, s32 arg1, s32 arg2) {
    s32 i;

    for (i = 0; i < 8; i++) {
        if (*(&data_00d8f740 + i) == 0) {
            *(&data_00d8f740 + i) = arg0;
            *(&data_00d8f760 + i) = arg1;
            *(&data_00d8f760 + 8 + i) = arg2;
            return 1;
        }
    }
    return 0;
}
