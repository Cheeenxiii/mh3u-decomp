/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

void uGameCamera_resetCameraState_0026d608(u8 *arg0, u8 *);
void uGeometry2Collider_cNodeGeometryInfo_vf6(u8 *self);
void uGameCamera_vf6(u8 *self) {
    u8 *temp_r0;
    u8 *temp_r1;

    uGameCamera_resetCameraState_0026d608(self, temp_r1);
    temp_r1 = self + 0x800 + 0xEC;
    temp_r0 = self + 0x800;
    LDP(u8, LDP(void, self, 0x8E8), 0x5C) = temp_r1;
    LDP(u8, LDP(void, self, 0x8E8), 0x68) = temp_r1;
    LDP(u8, LDP(void, self, 0x8E8), 0xBC) = temp_r1;
    LDP(u8, LDP(void, self, 0x8E8), 0xE0) = temp_r1;
    LDP(u8, LDP(void, self, 0x8E8), 0xEC) = temp_r1;
    LDP(u8, LDP(void, self, 0x8E8), 0xF8) = temp_r1;
    LDP(u8, LDP(void, self, 0x8E8), 0x108) = temp_r1;
    LDP(u8, LDP(void, self, 0x8E8), 0x19C) = temp_r1;
    LDP(u8, LDP(void, temp_r0, 0xE8), 0x1A8) = temp_r1;
    LDP(u8, LDP(void, temp_r0, 0xE8), 0x1C4) = temp_r1;
    LDP(u8, LDP(void, temp_r0, 0xE8), 0x11C) = temp_r1;
    LDP(u8, LDP(void, temp_r0, 0xE8), 0x264) = temp_r1;
    LDP(u8, LDP(void, temp_r0, 0xE8), 0x270) = temp_r1;
    LDP(u8, LDP(void, temp_r0, 0xE8), 0x344) = temp_r1;
    LDP(u8, LDP(void, temp_r0, 0xE8), 0x350) = temp_r1;
    LDP(u8, LDP(void, temp_r0, 0xE8), 0x3BC) = temp_r1;
    LDP(u8, LDP(void, temp_r0, 0xE8), 0x3C8) = temp_r1;
    LDP(u8, LDP(void, temp_r0, 0xE8), 0x4F4) = temp_r1;
    LDP(u8, LDP(void, temp_r0, 0xE8), 0x500) = temp_r1;
    LDP(u8, LDP(void, temp_r0, 0xE8), 0x5DC) = temp_r1;
    LDP(u8, LDP(void, temp_r0, 0xE8), 0x5E8) = temp_r1;
    LDP(u8, LDP(void, temp_r0, 0xE8), 0x630) = temp_r1;
    LDP(u8, LDP(void, temp_r0, 0xE8), 0x640) = temp_r1;
    LDP(u8, LDP(void, temp_r0, 0xE8), 0x69C) = temp_r1;
    LDP(u8, LDP(void, temp_r0, 0xE8), 0x6C4) = temp_r1;
    LDP(u8, LDP(void, temp_r0, 0xE8), 0x6EC) = temp_r1;
    LD(f32, self, 0x34) = 16.0f;
    LD(f32, self, 0x30) = 750000.0f;
    LD(f32, self, 0x3C) = 50.0f;
    uGeometry2Collider_cNodeGeometryInfo_vf6(self);
}
