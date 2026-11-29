#include "types.h"

void uAppBloomFilter_updateIntensity(u8 *arg0, f32 farg0) {
    u32 var_r1;

    (*(f32 *)((u8 *)(arg0) + 0x68)) = farg0;
    var_r1 = (u32) (farg0 * 255.0f);
    if (var_r1 > 0xFFU) {
        var_r1 = 0xFF;
    }
    (*(s8 *)((u8 *)(arg0) + 0x8C)) = (s8) var_r1;
    (*(s8 *)((u8 *)(arg0) + 0x8D)) = (s8) var_r1;
    (*(s8 *)((u8 *)(arg0) + 0x8E)) = (s8) var_r1;
    (*(s8 *)((u8 *)(arg0) + 0xA0)) = (s8) var_r1;
    (*(s8 *)((u8 *)(arg0) + 0xA1)) = (s8) var_r1;
    (*(s8 *)((u8 *)(arg0) + 0xA2)) = (s8) var_r1;
    (*(s8 *)((u8 *)(arg0) + 0xB4)) = (s8) var_r1;
    (*(s8 *)((u8 *)(arg0) + 0xB5)) = (s8) var_r1;
    (*(s8 *)((u8 *)(arg0) + 0xB6)) = (s8) var_r1;
}
