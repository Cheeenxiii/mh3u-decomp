#include "types.h"
#include "ptr.h"

void func_0053d15c(void);
void func_00621278(s32 arg0);
void func_0062276c(u8 *arg0);
void sendSyncRequest_0050a8f0(s32 arg0);
extern s32 data_00ca8d88;

typedef s32 VFn1(void *);
void sLtHID_shutdown(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    if (LD(s32, arg0, 0x414) != 2) {
        return;
    }
    func_0062276c(arg0);
    temp_r0 = LDP(void *, arg0, 0x290);
    LD(s32, arg0, 0x3F8) = 0;
    if (temp_r0 != NULL) {
        VCALL(temp_r0, 0x1, VFn1)(temp_r0);
        LDP(void *, arg0, 0x290) = NULL;
    }
    func_0053d15c();
    temp_r0_2 = LDP(void *, arg0, 0x28C);
    if (temp_r0_2 != NULL) {
        VCALL(temp_r0_2, 0x1, VFn1)(temp_r0_2);
        LDP(void *, arg0, 0x28C) = NULL;
    }
    sendSyncRequest_0050a8f0((s32) &data_00ca8d88);
    func_00621278((s32) arg0);
    LD(s32, arg0, 0x414) = 0;
}
