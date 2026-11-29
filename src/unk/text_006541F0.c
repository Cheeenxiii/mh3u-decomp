#include "types.h"
#include "ptr.h"

void func_0066ddbc(u8 *arg0);

void func_006541f0(u8 *arg0) {
    u8 *temp_r1;

    temp_r1 = LDP(void, arg0, 0xD5C);
    if (LD(u8, temp_r1, 0) != 0) {
        switch (LD(u8, temp_r1, 0x530)) {
        case 20:
            LD(s8, temp_r1, 0x570) = 0x1F;
            func_0066ddbc(arg0);
            return;
        case 4:
            LD(s8, temp_r1, 0x570) = 1;
            func_0066ddbc(arg0);
            return;
        case 10:
            LD(s8, temp_r1, 0x570) = 0xB;
            func_0066ddbc(arg0);
            return;
        case 16:
            LD(s8, temp_r1, 0x570) = 0x15;
            func_0066ddbc(arg0);
            return;
        }
    }
}
