#include "types.h"
#include "ptr.h"

void func_00535c34(u8 *self, u8 *arg1, s32 arg2, s32 arg3);
void uDrawIDGUI_setVisible(u8 *self, s32 arg1);
s32 func_00323098(void **, s32, s32);
s32 strlen_00105564();
extern P(void *) data_00c406a0;

typedef s32 VFn23(void **, s32, s32);
typedef s32 VFn17(void **);
void func_00455748(u8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    u8 *temp_r0_3;
    u8 *temp_r0_5;
    void **temp_r5;
    void **temp_r5_2;
    u8 *temp_r0_4;
    u8 *temp_r0_6;

    temp_r5 = LDP(void *, arg0, 0x340);
    if (temp_r5 != NULL) {
        temp_r0 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x2E, 0x66);
        if (temp_r0 == 0) {
            VCALL(temp_r5, 0x17, VFn17)(temp_r5);
        } else {
            func_00323098(temp_r5, temp_r0, strlen_00105564());
        }
    }
    temp_r5_2 = LDP(void *, arg0, 0x344);
    if (temp_r5_2 != NULL) {
        temp_r0_2 = VCALL(data_00c406a0, 0x23, VFn23)(data_00c406a0, 0x2E, 0x228);
        if (temp_r0_2 == 0) {
            VCALL(temp_r5_2, 0x17, VFn17)(temp_r5_2);
        } else {
            func_00323098(temp_r5_2, temp_r0_2, strlen_00105564());
        }
    }
    temp_r0_3 = LDP(u8, arg0, 0x348);
    if (temp_r0_3 != NULL) {
        uDrawIDGUI_setVisible(temp_r0_3, 1);
    }
    temp_r0_4 = LDP(void, arg0, 0x328);
    if (temp_r0_4 != NULL) {
        LD(s32, temp_r0_4, 0x70) = (s32) (LD(s32, temp_r0_4, 0x70) | 1);
    }
    temp_r0_5 = LDP(u8, arg0, 0x34C);
    if (temp_r0_5 != NULL) {
        uDrawIDGUI_setVisible(temp_r0_5, 1);
    }
    temp_r0_6 = LDP(void, arg0, 0x32C);
    if (temp_r0_6 != NULL) {
        LD(s32, temp_r0_6, 0x70) = (s32) (LD(s32, temp_r0_6, 0x70) | 1);
    }
    if (LD(u8, arg0, 0x358) == 1) {
        LD(u8, arg0, 0x358) = 0U;
    }
    func_00535c34(arg0, LDP(u8, arg0, 0x334), 2, 0);
    func_00535c34(arg0, LDP(u8, arg0, 0x338), 0, 0);
    func_00535c34(arg0, LDP(u8, arg0, 0x33C), 0, 0);
}
