#include "types.h"
#include "ptr.h"

void uQnpc002_setNpcState(u8 *arg0, u8 arg1, u8 arg2) {
    u8 *temp_ip;
    u8 *temp_ip_2;

    LD(s8, LDP(void, arg0, 0xD5C), 5) = 0;
    LD(s8, LDP(void, arg0, 0xD5C), 6) = 0;
    LD(s8, LDP(void, arg0, 0xD5C), 7) = 0;
    temp_ip = LDP(void, arg0, 0xD5C);
    LD(u8, temp_ip, 0x46) = (u8) (LD(u8, temp_ip, 0x45));
    temp_ip_2 = LDP(void, arg0, 0xD5C);
    LD(u8, temp_ip_2, 0x48) = (u8) (LD(u8, temp_ip_2, 0x47));
    LD(u8, LDP(void, arg0, 0xD5C), 0x45) = arg1;
    LD(u8, LDP(void, arg0, 0xD5C), 0x47) = arg2;
    LD(f32, arg0, 0xC68) = 0.0f;
}
