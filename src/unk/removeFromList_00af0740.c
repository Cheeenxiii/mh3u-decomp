/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void removeFromList_00af0740(void **arg0, u8 *arg1) {
    u8 *temp_r2;

    if ((*(void **)((u8 *)(arg1) + 0)) == arg1) {
        *arg0 = NULL;
    } else {
        temp_r2 = *arg0;
        if (temp_r2 == arg1) {
            *arg0 = (*(void **)((u8 *)(temp_r2) + 4));
        }
        *(*(void ***)((u8 *)(arg1) + 4)) = (*(void **)((u8 *)(arg1) + 0));
        (*(void ***)((u8 *)((*(void **)((u8 *)(arg1) + 0))) + 4)) = (void **) (*(void ***)((u8 *)(arg1) + 4));
    }
    (*(void ***)((u8 *)(arg1) + 4)) = NULL;
    (*(void **)((u8 *)(arg1) + 0)) = NULL;
}
