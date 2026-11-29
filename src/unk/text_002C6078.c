#include "types.h"
#include "ptr.h"

void func_002c6078(u8 *arg0, s32 arg1) {
    if (LD(s32, arg0, 4) != arg1) {
        LD(s32, arg0, 4) = arg1;
    }
}
