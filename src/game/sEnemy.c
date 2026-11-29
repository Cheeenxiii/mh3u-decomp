#include "ptr.h"
typedef int s32;
extern P(void) data_00c42554;
extern s32 func_00a347bc(void *, s32);
s32 func_005bd81c(void *self, s32 a, s32 b) {
    return func_00a347bc(data_00c42554, a) == b;
}
