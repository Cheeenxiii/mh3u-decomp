#include "types.h"
#include "ptr.h"

typedef s32 VFn6(u8 *);

void func_003ccce8(void) {

}

void func_003cccec(u8 *arg0) {
    if (LD(u8, arg0, 0x20) != 0) {
        VCALL(arg0, 0x6, VFn6)(arg0);
    }
    if ((LD(u8, arg0, 0x21) != 0) && (arg0 != NULL)) {
        VCALL(arg0, 0x1, VFn6)(arg0);
    }
}
