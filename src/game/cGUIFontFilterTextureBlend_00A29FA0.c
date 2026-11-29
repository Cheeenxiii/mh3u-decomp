#include "types.h"
#include "ptr.h"

void func_003be398(void);

s32 func_00a29fa0(u8 *arg0) {
    if (LD(s32, arg0, 0x10) == 0x0) {
        return 1;
    }
    return 0;
}
