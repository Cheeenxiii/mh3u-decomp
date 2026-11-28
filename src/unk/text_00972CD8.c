/* name: releaseObject */
#include "types.h"

void releaseObject(void);



void releaseObject_00972cd8(u8 *arg0) {
    void **temp_r0;

    temp_r0 = *(void ***)(arg0 + 0x60);
    if (temp_r0 != NULL) {
        (*(s32 (**)(void *))((u8 *)temp_r0[0] + 4))(temp_r0);
        *(void ***)(arg0 + 0x60) = NULL;
    }
}
