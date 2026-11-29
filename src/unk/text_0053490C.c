#include "types.h"
#include "ptr.h"

void func_002fa544(s32 arg0);

void func_0053490c(void) {

}

void func_00534910(u8 *arg0) {
    s32 temp_r2;
    u8 *temp_r0;

    temp_r0 = LDP(void, arg0, 0x334);
    if (temp_r0 != NULL) {
        temp_r2 = LD(s32, temp_r0, 4) & 7;
        if ((temp_r2 != 2) && (temp_r2 != 1)) {
            LDP(void, arg0, 0x334) = NULL;
            return;
        }
        func_002fa544((s32) temp_r0);
    }
}
