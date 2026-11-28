/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 clearMatchingFlags(s32, u8 *);
extern u8 *data_00ca8950;

void func_00941ed4(u8 *arg0) {
    s32 temp_r0;
    void **temp;

    temp = *(void ***)(arg0 + 0x8C8);
    if (temp != NULL) {
        temp_r0 = *(s32 *)(data_00ca8950 + 0x60);
        if (temp_r0 != 0) {
            clearMatchingFlags(temp_r0, arg0 + 0x8C0);
            temp = *(void ***)(arg0 + 0x8C8);
            if (temp == NULL) {
                return;
            }
        }
        (*(s32 (**)())((u8 *)(*temp) + 4))();
        *(void ***)(arg0 + 0x8C8) = NULL;
    }
}
