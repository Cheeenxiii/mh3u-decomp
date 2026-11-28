#include "types.h"

s32 func_00a3481c(u8 *arg0) {
    u8 temp_r1;
    u8 temp_r0;

    temp_r1 = *(u8 *)(arg0 + 0xED);
    switch (temp_r1) {
    case 5:
    case 19:
        temp_r0 = *(u8 *)(arg0 + 0xEE);
        switch (temp_r0) {
        case 4:
        case 7:
        case 8:
        case 9:
            return 0x100;
        }
        return -1;
    case 10:
        if (*(u8 *)(arg0 + 0xEE) != 1) {
            return -1;
        }
        return 0x100;
    }
    return -1;
}
