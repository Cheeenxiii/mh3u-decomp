#include "types.h"
#include "ptr.h"

/* name: releaseObject */
void releaseObject(void);
void func_0087439c(s32 arg0, s32 arg1);
extern s32 data_00c9f398;

typedef s32 FnField4(void *);
void sNetwork_vf21(u8 *arg0) {
    void **temp_r0;

    temp_r0 = *(void ***)(arg0 + 0x68);
    if (temp_r0 != NULL) {
        CALL_FPTR(LD(FPTR(FnField4), temp_r0[0], 4))(temp_r0);
        *(void ***)(arg0 + 0x68) = NULL;
    }
}

void sNetwork_vf14(u8 *self, u8 *arg1) {
    s32 temp_r1;

    if ((LD(s32, arg1, 0) != 0) && (LD(s32, self, 0x14) == 4)) {
        temp_r1 = LD(s32, arg1, 8);
        if ((temp_r1 != 0x80000000) && (LD(s32, self, 0x1C8) != temp_r1)) {
            if (LD(u8, self, 0x1C4) != 0) {
                func_0087439c(data_00c9f398 + 0x100, temp_r1);
                LD(s32, self, 0x1C8) = (s32) (LD(s32, arg1, 8));
            }
        }
    }
}
