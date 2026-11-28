#include "types.h"

void func_0066ddbc(u8 *arg0);

void func_006541f0(u8 *arg0) {
    u8 *temp_r1;

    temp_r1 = (*(void **)((u8 *)(arg0) + 0xD5C));
    if ((*(u8 *)((u8 *)(temp_r1) + 0)) != 0) {
        switch (*(u8 *)((u8 *)(temp_r1) + 0x530)) {
        case 20:
            (*(s8 *)((u8 *)(temp_r1) + 0x570)) = 0x1F;
            func_0066ddbc(arg0);
            return;
        case 4:
            (*(s8 *)((u8 *)(temp_r1) + 0x570)) = 1;
            func_0066ddbc(arg0);
            return;
        case 10:
            (*(s8 *)((u8 *)(temp_r1) + 0x570)) = 0xB;
            func_0066ddbc(arg0);
            return;
        case 16:
            (*(s8 *)((u8 *)(temp_r1) + 0x570)) = 0x15;
            func_0066ddbc(arg0);
            return;
        }
    }
}
