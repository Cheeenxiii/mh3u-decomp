#include "types.h"
#include "ptr.h"

void func_00884870(s32 arg0, s32 arg1, f32 farg0) {
    u8 *temp_r0;

    temp_r0 = (u8 *) (arg0 + (arg1 * 8));
    LD(f32, temp_r0, 0x140) = farg0;
    LD(f32, temp_r0 + 0x140, 4) = (f32) (farg0 * farg0);
}

void func_00884884(u8 *arg0, s32 arg1) {
    LD(s32, arg0, 0x74) = arg1;
}
