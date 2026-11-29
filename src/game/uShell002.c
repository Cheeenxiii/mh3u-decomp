#include "types.h"
#include "ptr.h"

void func_009c37e4(s32 arg0);
void func_009c4074(s32 arg0);
void func_009c3648(u8 *self) {
    u8 temp_r1;

    temp_r1 = LD(u8, LDP(void, self, 0x30), 2);
    switch (temp_r1) {
    case 1:
        func_009c4074((s32) self);
        return;
    case 0:
        func_009c37e4((s32) self);
        return;
    }
}
