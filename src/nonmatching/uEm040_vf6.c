/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void uEnemy_vf6(u8 *self, u8 *);
void uEm040_vf6(u8 *self) {
    u8 *temp_r1;

    uEnemy_vf6(self, temp_r1);
    temp_r1 = self + 0x1800 + 0x254;
    LD(s32, self, 8) = (s32) (LD(s32, self, 8) & ~8);
    LDP(u8, self, 0x1E7C) = temp_r1;
    LDP(u8, self, 0x1ED8) = temp_r1;
}
