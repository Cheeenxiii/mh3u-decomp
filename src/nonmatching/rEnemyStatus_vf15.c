/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 rGUI_zeroMemory(u8 *, s32);
void **MtDTI_allocator(s32 *);
extern s32 rAppResource_DTI;

void rEnemyStatus_vf15(u8 *arg0) {
    s32 temp_r5;
    s32 var_r0;
    void **temp_r0;
    u8 *temp_r1;

    temp_r5 = (*(s32 *)((u8 *)(arg0) + 0x60));
    (*(s32 *)((u8 *)(arg0) + 0xD0)) = 0;
    var_r0 = 0;
    do {
        temp_r1 = arg0 + (var_r0 * 4);
        var_r0 += 1;
        (*(s32 *)((u8 *)(temp_r1) + 0xF8)) = 0;
    } while (var_r0 < 2);
    if (temp_r5 != 0) {
        temp_r0 = MtDTI_allocator(&rAppResource_DTI);
        (*(s32 (**)(void **, s32))((u8 *)(*temp_r0) + 0x2C))(temp_r0, temp_r5);
        (*(s32 *)((u8 *)(arg0) + 0x60)) = 0;
    }
    rGUI_zeroMemory(arg0 + 0x64, 0x6C);
    (*(s32 *)((u8 *)(arg0) + 0x100)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x104)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x108)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x10C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x110)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x114)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x118)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x11C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x120)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x124)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x128)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x12C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x130)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x134)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x138)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x13C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x140)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x144)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x148)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x14C)) = 0;
}
