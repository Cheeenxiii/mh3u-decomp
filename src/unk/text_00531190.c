#include "types.h"
#include "ptr.h"

void func_00368fc8(s32 arg0, f32 farg0);
void func_00531190(u8 *arg0) {
    s32 temp_r0;

    temp_r0 = LD(s32, arg0, 0x84);
    if (temp_r0 != 0) {
        func_00368fc8(temp_r0, 1.0f);
    }
}
