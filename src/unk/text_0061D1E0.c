#include "types.h"
#include "ptr.h"

s64 memcpy_0010ad38(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 packData_0061d1e0(s32 arg0, u8 *arg1, u8 *arg2) {
    u16 temp_r3;
    u32 temp_r2;
    u32 temp_r2_2;

    LD(u8, arg1, 0) = (u8) (LD(u8, arg2, 0x30));
    LD(u8, arg1, 1) = (u8) (LD(u8, arg2, 0x31));
    LD(u16, arg1, 2) = (u16) (LD(u16, arg2, 0x32));
    LD(s32, arg1, 4) = (s32) (LD(s32, arg2, 0x34));
    LD(u8, arg1, 8) = (u8) (LD(u8, arg2, 0x40));
    LD(u8, arg1, 9) = (u8) (LD(u8, arg2, 0x41));
    LD(u16, arg1, 0xA) = (u16) (LD(u16, arg2, 0x42));
    LD(s32, arg1, 0xC) = (s32) (LD(s32, arg2, 0x44));
    LD(u8, arg1, 0x10) = (u8) (LD(u8, arg2, 0x50));
    LD(u8, arg1, 0x11) = (u8) (LD(u8, arg2, 0x51));
    LD(u16, arg1, 0x12) = (u16) (LD(u16, arg2, 0x52));
    LD(s32, arg1, 0x14) = (s32) (LD(s32, arg2, 0x54));
    LD(u8, arg1, 0x18) = (u8) (LD(u8, arg2, 0x60));
    LD(u8, arg1, 0x19) = (u8) (LD(u8, arg2, 0x61));
    LD(u16, arg1, 0x1A) = (u16) (LD(u16, arg2, 0x62));
    LD(s32, arg1, 0x1C) = (s32) (LD(s32, arg2, 0x64));
    LD(u8, arg1, 0x20) = (u8) (LD(u8, arg2, 0x70));
    LD(u8, arg1, 0x21) = (u8) (LD(u8, arg2, 0x71));
    LD(u16, arg1, 0x22) = (u16) (LD(u16, arg2, 0x72));
    LD(s32, arg1, 0x24) = (s32) (LD(s32, arg2, 0x74));
    LD(u8, arg1, 0x28) = (u8) (LD(u8, arg2, 0x80));
    LD(u8, arg1, 0x29) = (u8) (LD(u8, arg2, 0x81));
    LD(u16, arg1, 0x2A) = (u16) (LD(u16, arg2, 0x82));
    LD(s32, arg1, 0x2C) = (s32) (LD(s32, arg2, 0x84));
    LD(s32, arg1, 0x30) = (s32) (LD(s32, arg2, 0x104));
    LD(s32, arg1, 0x34) = (s32) (LD(s32, arg2, 0x108));
    LD(s32, arg1, 0x38) = (s32) (LD(s32, arg2, 0x11C));
    LD(u16, arg1, 0x3C) = (u16) (LD(u16, arg2, 8));
    LD(u8, arg1, 0x3E) = (u8) (LD(u8, arg2, 0xF9));
    LD(u8, arg1, 0x3F) = (u8) (LD(u8, arg2, 0xFA));
    LD(u8, arg1, 0x40) = (u8) (LD(u8, arg2, 0xFB));
    LD(u8, arg1, 0x41) = (u8) (LD(u8, arg2, 0xFC));
    LD(u8, arg1, 0x42) = (u8) (LD(u8, arg2, 0xFD));
    LD(u8, arg1, 0x43) = (u8) (LD(u8, arg2, 0xFE));
    LD(u8, arg1, 0x44) = (u8) (LD(u8, arg2, 0xFF));
    LD(u8, arg1, 0x45) = (u8) (LD(u8, arg2, 0x100));
    LD(u8, arg1, 0x46) = (u8) (LD(u8, arg2, 0x101));
    LD(u8, arg1, 0x47) = (u8) (LD(u8, arg2, 0x102));
    LD(s32, arg1, 0x48) = (s32) (LD(s32, arg2, 0x10E));
    LD(s32, arg1, 0x4C) = (s32) (LD(s32, arg2, 0x112));
    temp_r2 = (((u32) (LD(u32, arg1, 0x50)) >> 0xC) << 0xC) | (LD(u16, arg2, 2) & ~0xF000);
    LD(u32, arg1, 0x50) = temp_r2;
    temp_r2_2 = (temp_r2 & ~0xFF000) | (LD(u8, arg2, 4) << 0xC);
    LD(u32, arg1, 0x50) = temp_r2_2;
    temp_r3 = LD(u16, arg2, 6);
    LD(u32, arg1, 0x50) = (u32) (((u32) (temp_r2_2 << 0xC) >> 0xC) | (temp_r3 << 0x14));
    return (s32) memcpy_0010ad38((s32) (arg1 + 0x54), (s32) (arg2 + 0xA), 0x19, (s32) temp_r3);
}
