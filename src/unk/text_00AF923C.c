#include "types.h"

void insertNode_00af923c(s32 arg0, u8 *arg1) {
    u8 *r4;
    s32 r5;
    u8 *r0;

    if (arg1 == NULL) {
        return;
    }
    r5 = arg0;
    r4 = arg1;
    do {
        insertNode_00af923c(r5, *(u8 **)(r4 + 0xc));
        r0 = *(u8 **)(r4 + 8);
        *(s32 *)(r4 + 0xc) = *(s32 *)(r5 + 4);
        *(s32 *)(r5 + 4) = (s32)r4;
        r4 = r0;
    } while (r4 != NULL);
}
