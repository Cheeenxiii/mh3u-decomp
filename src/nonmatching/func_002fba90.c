/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_002fba90(u8 *self) {
    s32 temp_r1;

    if (LD(s32, self, 0x17C) == 4) {
        temp_r1 = LD(s32, self, 0x180);
        switch (temp_r1) {
        case 1:
            LD(s32, self, 0x180) = 0;
            break;
        case 0:
            return;
        }
    }
}
