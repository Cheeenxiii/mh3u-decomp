#include "types.h"
#include "ptr.h"

typedef s32 VFn1(void *);
void MtFile_vf10(u8 *arg0) {
    void **temp_r0;

    if (LD(u8, arg0, 8) == 0x12) {
        temp_r0 = LDP(void *, arg0, 0x120);
        if (temp_r0 != NULL) {
            VCALL(temp_r0, 0x1, VFn1)(temp_r0);
            LDP(void *, arg0, 0x120) = NULL;
        }
    }
}
