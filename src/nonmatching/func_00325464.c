/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00539d48(u8 *arg0, s32 arg1);
void func_00325464(u8 *self, u8 *arg1) {
    s32 temp_r1;
    s32 temp_r2;

    temp_r2 = LD(s32, self, 0xD8);
    if (temp_r2 & 0xF) {
        temp_r1 = temp_r2 & 0xF;
        switch (temp_r1) {
        case 1:
        case 2:
            /* fallthrough */
        case 4:
        case 5:
            func_00539d48(arg1, temp_r1);
            return;
        }
    }
}
