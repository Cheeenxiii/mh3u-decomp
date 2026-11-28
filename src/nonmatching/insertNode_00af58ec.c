/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void insertNode_00af58ec(s32 arg0, u8 *arg1) {
    u8 *r7;
    u8 *r5;

    if (arg1 == NULL) {
        return;
    }
    do {
        insertNode_00af58ec(arg0, *(u8 **)(arg1 + 0xc));
        r7 = *(u8 **)(arg1 + 8);
        r5 = arg1;
        *(s32 *)(arg1 + 0xc) = *(s32 *)(arg0 + 8);
        release_00afb464(arg1 + 0x14);
        arg1 = r7;
        *(s32 *)(arg0 + 8) = (s32)r5;
    } while (arg1 != NULL);
}
