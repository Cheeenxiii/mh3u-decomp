/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateState */
#include "types.h"

void func_0086e750(u8 *);
void insertNode_009888d4(u8 *, u8 *);
s32 func_009eea90(u8 *);
s32 func_009eeb18(u8 *);
s32 uShell_vf9();
extern s32 data_00c404a0;

void uShell028_vf9(u8 *arg0) {
    u8 *temp_r1;
    u8 temp_r0;

    uShell_vf9();
    temp_r1 = *(u8 **)(arg0 + 0x30);
    temp_r0 = *(u8 *)(temp_r1 + 4);
    if (temp_r0 == 1) {
        func_009eeb18(arg0);
    } else if (temp_r0 == 2) {
        *(u8 *)(temp_r1 + 4) = 3;
        *(s8 *)(*(u8 **)(arg0 + 0x30) + 1) = 0;
        func_0086e750(arg0);
    } else if (temp_r0 == 3) {
        func_009eea90(arg0);
    }
    insertNode_009888d4((u8 *)data_00c404a0, *(u8 **)(arg0 + 0x30) + 0xA8);
}
