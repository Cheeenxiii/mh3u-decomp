/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void uLobbyNpc_calcNpcVelocity(u8 *arg0, f32 farg0) {
    u8 *temp_r0;
    u8 *temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_4;
    u8 *temp_r1;

    temp_r1 = arg0 + 0xC00;
    temp_r0 = LDP(void, arg0, 0xD5C);
    LD(f32, temp_r0 + 0x88, 4) = farg0;
    LD(f32, temp_r0, 0x88) = farg0;
    temp_r0_2 = LDP(void, temp_r1, 0x15C);
    LD(f32, temp_r0_2, 0xB8) = (f32) ((LD(f32, temp_r0_2, 0xA8) - LD(f32, temp_r0_2, 0x18)) / farg0);
    temp_r0_3 = LDP(void, temp_r1, 0x15C);
    LD(f32, temp_r0_3, 0xBC) = (f32) ((LD(f32, temp_r0_3, 0xAC) - LD(f32, temp_r0_3, 0x1C)) / farg0);
    temp_r0_4 = LDP(void, temp_r1, 0x15C);
    LD(f32, temp_r0_4, 0xC0) = (f32) ((LD(f32, temp_r0_4, 0xB0) - LD(f32, temp_r0_4, 0x20)) / farg0);
}
