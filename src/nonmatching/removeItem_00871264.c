/* Not matching yet: equivalent code, a few instructions differ. */
/* name: removeItem */
#include "types.h"

void removeItem_00871264(u8 *arg0, void **arg1) {
    u32 i;
    u32 count;
    s32 *arr;

    count = *(u32 *)(arg0 + 4);
    for (i = 0; i < count; i++) {
        arr = *(s32 **)(arg0 + 0x10);
        if (arr[i] == (s32)arg1) {
            if ((*(u8 *)(arg0 + 0xC) != 0) && (arg1 != NULL)) {
                (*(s32 (**)())((u8 *)(*arg1) + 4))();
            }
            for (i++; i < count; i++) {
                arr = *(s32 **)(arg0 + 0x10);
                arr[i - 1] = arr[i];
            }
            *(u32 *)(arg0 + 4) = count - 1;
            return;
        }
    }
}
