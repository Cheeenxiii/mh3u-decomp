#include "types.h"
#include "ptr.h"

void func_00292e44(u8 *self, f32 farg0);
void func_00292e68(u8 *arg0, f32 farg0);
void setPosition_00535cec(u8 *arg0, u8 *arg1) {
    u8 *temp_r0;

    temp_r0 = LDP(u8, arg0, 0x190);
    if (temp_r0 != NULL) {
        func_00292e44(temp_r0, LD(f32, arg1, 0));
        func_00292e68(LDP(u8, arg0, 0x190), LD(f32, arg1, 4));
    }
}
