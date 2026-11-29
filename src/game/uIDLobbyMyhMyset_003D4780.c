#include "types.h"
#include "ptr.h"

void uID_vf54(u8 *self);
void func_003d4780(u8 *self) {
    u8 *temp_r1;

    temp_r1 = LDP(void, self, 0x1E8);
    if (temp_r1 != NULL) {
        LD(s32, temp_r1, 4) = (s32) (LD(s32, temp_r1, 4) & ~0x4000);
    }
    uID_vf54(self);
}
