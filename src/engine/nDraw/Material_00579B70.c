#include "types.h"
#include "ptr.h"

void func_00577b98(u8 *, f32 farg0);
void func_00579b70(u8 *arg0, f32 farg0) {
    if (LD(s32, arg0, 0x6C) != 0) {
        func_00577b98(arg0, farg0);
    }
}
