/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"
#include "game/uPlayerTest.h"

extern P(u8) DAT_008ec2c4;

s32 func_008ec228(uPlayerTest *this)
{
    s32 val;
    s32 *piVar2;

    if (func_00a39820(this, 0) == 0) {
        val = *(s16 *)(LD(u32, this, 0xd5c) + 0xaf4);
        piVar2 = (s32 *)(DAT_008ec2c4 + (u32)*(u8 *)(LD(u32, this, 0xd5c) + 0xaf2) * 0x1c);
        if (*piVar2 < val) {
            if (val <= piVar2[1]) {
                return 1;
            }
            if (val <= piVar2[2]) {
                return 2;
            }
            if (val <= piVar2[3]) {
                return 3;
            }
            if (val <= piVar2[4]) {
                return 4;
            }
            if (piVar2[5] < val) {
                return 6;
            }
            return 5;
        }
    }
    return 0;
}
