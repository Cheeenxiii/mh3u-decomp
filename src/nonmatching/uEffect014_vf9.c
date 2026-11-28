/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 func_001b19a4(u8 *);
s32 func_001b1d30(u8 *);
s32 func_001b243c(u8 *);
s32 func_002641bc(void);
s32 uEffectCore_vf9(u8 *);
extern u8 data_00c49240;

void uEffect014_vf9(u8 *arg0) {
    u8 temp_r0;

    if (func_002641bc() != 0) {
        uEffectCore_vf9(arg0);
        temp_r0 = *(&data_00c49240 + (*(s32 *)((u8 *)((*(void **)((u8 *)(arg0) + 0xA0))) + 8)));
        switch (temp_r0) {
        case 0:
        case 4:
            func_001b19a4(arg0);
            return;
        case 1:
            func_001b1d30(arg0);
            return;
        case 3:
            func_001b243c(arg0);
            return;
        }
    }
}
