#include "types.h"
#include "ptr.h"

extern s32 data_00ca88d8;

void func_0094fc30(void)
{
}

typedef s32 VFn1(void *);
void releaseMembers(void) {
    if (LDP(void *, &data_00ca88d8, 8) != NULL) {
        VCALL(LDP(void *, &data_00ca88d8, 8), 0x1, VFn1)(LDP(void *, &data_00ca88d8, 8));
        LDP(void *, &data_00ca88d8, 8) = NULL;
    }
    if (LDP(void *, &data_00ca88d8, 4) != NULL) {
        VCALL(LDP(void *, &data_00ca88d8, 4), 0x1, VFn1)(LDP(void *, &data_00ca88d8, 4));
        LDP(void *, &data_00ca88d8, 4) = NULL;
    }
}
