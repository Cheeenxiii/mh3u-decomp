#include "types.h"
#include "ptr.h"

s32 init_005aef80(u8 *self);

void func_00253958(void) {

}

s32 func_00253960(u8 *arg0) {
    LD(f32, arg0, 0xC) = 0.0f;
    return init_005aef80(arg0 + 0x14) - 0x14;
}
