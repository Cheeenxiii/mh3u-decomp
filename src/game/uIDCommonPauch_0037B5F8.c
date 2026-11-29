#include "types.h"
#include "ptr.h"

typedef s32 VFn36(u8 *);
void func_0037b5f8(u8 *arg0) {
    
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0x474);
    if (temp_r0 != NULL) {
        
        if ((((s32)(LD(s32, temp_r0, 4) & 7)) != 2) && (((s32)(LD(s32, temp_r0, 4) & 7)) != 1)) {
            LDP(void, arg0, 0x474) = NULL;
            return;
        }
        VCALL(temp_r0, 0x36, VFn36)(temp_r0);
    }
}
