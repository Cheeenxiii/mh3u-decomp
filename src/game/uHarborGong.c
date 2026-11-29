#include "types.h"

void func_001f55e8(u8 *arg0, s8 arg1) {
    if ((*(s8 *)((u8 *)(arg0) + 0x40)) != arg1) {
        (*(s8 *)((u8 *)(arg0) + 0x40)) = arg1;
        (*(f32 *)((u8 *)(arg0) + 0x38)) = (f32) ((*(f32 *)((u8 *)(arg0) + 0x34)) - 1.0f);
    }
}
