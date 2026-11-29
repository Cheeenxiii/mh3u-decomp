#include "types.h"

void func_0053d15c(void);
void func_00621278(s32 arg0);
void func_0062276c(u8 *arg0);
void sendSyncRequest_0050a8f0(s32 arg0);
extern s32 data_00ca8d88;

void sLtHID_shutdown(u8 *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    if ((*(s32 *)((u8 *)(arg0) + 0x414)) != 2) {
        return;
    }
    func_0062276c(arg0);
    temp_r0 = (*(void ***)((u8 *)(arg0) + 0x290));
    (*(s32 *)((u8 *)(arg0) + 0x3F8)) = 0;
    if (temp_r0 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0) + 4))(temp_r0);
        (*(void ***)((u8 *)(arg0) + 0x290)) = NULL;
    }
    func_0053d15c();
    temp_r0_2 = (*(void ***)((u8 *)(arg0) + 0x28C));
    if (temp_r0_2 != NULL) {
        (*(s32 (**)(void *))((u8 *)(*temp_r0_2) + 4))(temp_r0_2);
        (*(void ***)((u8 *)(arg0) + 0x28C)) = NULL;
    }
    sendSyncRequest_0050a8f0((s32) &data_00ca8d88);
    func_00621278((s32) arg0);
    (*(s32 *)((u8 *)(arg0) + 0x414)) = 0;
}
