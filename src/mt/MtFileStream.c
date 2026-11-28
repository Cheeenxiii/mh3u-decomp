/* name: releaseObject */
#include "types.h"

void releaseObject(void);



void MtFileStream_vf11(u8 *arg0) {
    void **temp_r0;

    temp_r0 = *(void ***)(arg0 + 0x4);
    if (temp_r0 != NULL) {
        (*(s32 (**)(void *))((u8 *)temp_r0[0] + 28))(temp_r0);
        *(void ***)(arg0 + 0x4) = NULL;
    }
}
