/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

u8 * func_00534e1c(u8 *arg0);
void func_005357a4(u8 *arg0, s32 arg1);
void func_00564810(u8 *self, s32 arg1);
u8 * getItem_0052fe7c(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
extern s32 data_00c406a0;

typedef s32 VFn6(void *);
void func_002c0360(u8 *arg0) {
    u8 *temp_r0;
    u8 *temp_r0_2;

    getItem_0052fe7c(data_00c406a0, 3, 2, 0);
    temp_r0 = func_00534e1c((u8 *) data_00c406a0);
    LDP(u8, arg0, 0x170A8) = temp_r0;
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x6, VFn6)(temp_r0);
        func_00564810(LDP(u8, arg0, 0x170A8), 0);
    }
    temp_r0_2 = getItem_0052fe7c(data_00c406a0, 3, 3, 0);
    LDP(u8, arg0, 0x170AC) = temp_r0_2;
    if (temp_r0_2 == NULL) {
        return;
    }
    VCALL(temp_r0_2, 0x6, VFn6)(temp_r0_2);
    VCALL(LDP(u8, arg0, 0x170AC), 0x35, VFn6)(LDP(u8, arg0, 0x170AC));
    func_00564810(LDP(u8, arg0, 0x170AC), 0);
    func_005357a4(LDP(u8, arg0, 0x170AC), LD(s32, arg0, 0x184));
}
