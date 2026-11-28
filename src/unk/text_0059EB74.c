#include "types.h"

void resetFlags(u8 *arg0) {
    (*(s8 *)((u8 *)(arg0) + 0x32)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x14)) = 0;
    (*(s8 *)((u8 *)(arg0) + 0x49)) = 0;
}
