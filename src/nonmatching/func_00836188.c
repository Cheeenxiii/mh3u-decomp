/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 uEnemy_calcTurnAngle(u8 *arg0, s32 arg1, s32 arg2, s32 arg3);
void func_00836188(u8 *arg0, s32 arg1, s32 arg2) {
    u8 *temp_ip;

    temp_ip = arg0 + 0x1800;
    LD(s32, LDP(void, temp_ip, 0x248), 0x84) = uEnemy_calcTurnAngle(arg0, (s32) (u16) (arg2 + 0x8000), (s32) (u16) (LD(s32, LDP(void, temp_ip, 0x248), 0x84)), arg1);
}
