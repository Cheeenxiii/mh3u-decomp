/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void func_00292e68(u8 *arg0, f32 farg0);
extern f32 data_00c9f280;

void func_004177f0(u8 *self) {
    u8 *temp_r1;

    temp_r1 = LDP(u8, self, 0x20C);
    if (temp_r1 != NULL) {
        func_00292e68(temp_r1, LD(f32, self, 0x210) + data_00c9f280);
    }
}
