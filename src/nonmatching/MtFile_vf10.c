/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void MtFile_vf10(u8 *arg0) {
    void **temp_r0;

    if ((*(u8 *)((u8 *)(arg0) + 8)) == 0x12) {
        temp_r0 = (*(void ***)((u8 *)(arg0) + 0x120));
        if (temp_r0 != NULL) {
            (*(s32 (**)())((u8 *)(*temp_r0) + 4))();
            (*(void ***)((u8 *)(arg0) + 0x120)) = NULL;
        }
    }
}
