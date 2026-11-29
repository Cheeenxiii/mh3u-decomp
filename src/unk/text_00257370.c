#include "types.h"
#include "ptr.h"

s32 func_0097e030();





void func_00257370(u8 *arg0) {
    if (LD(s32, arg0, 0x24) != 0) {
        func_0097e030();
        LD(s32, arg0, 0x24) = 0;
    }
}
