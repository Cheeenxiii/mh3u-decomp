#include "types.h"
#include "ptr.h"

s32 startRequest(s32, s32, u8 *);

void func_00257fe8(s32 arg0, u8 *arg1) {
    if (arg1 != NULL) {
        if (LD(u8, arg1, 0xD63) != 0x2F) {
            startRequest(arg0, 0xC, arg1);
            return;
        }
        startRequest(arg0, 0x6A, arg1);
    }
}
