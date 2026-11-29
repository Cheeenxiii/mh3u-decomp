/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initSystem */
#include "types.h"

s32 fatalPrintf_00107298(s32 *, s32 *);
s32 func_0050b51c(s32);
s32 func_0053b6e4(s32 *);
void func_0053cfe8(void);
void func_0053d050(u8 *, s32, s32);
void *func_00621c6c(void *);
void *func_00621e38(u32, u32);
s32 func_00621ff8(void);
u8 *func_0062249c(s32);
void *func_0062257c(u32, u32);
void getThreadPriority_004e5680(void);
s32 initLayout(u8 *, s32, s32);
s32 initParams_0053b0d0(u8 *, s32);
s32 rGUI_zeroMemory(u8 *, s32);
s32 sendSyncRequest_0050aca8(s32 *, s32 *, s32);
void MtThread_setPriority(void *, u32);
s32 uMovie_Player_AsyncReader_release_00104b24(s32);
extern s32 data_00b14b18;
extern s32 data_00ca8d88;
extern s32 data_00ca9578;
extern s32 data_00d932f8;
extern s32 func_0062222c;

void initSystem_00622080(u8 *arg0) {
    s32 sp0;
    s32 var_r0;
    s32 var_r0_2;
    u32 var_r5;

    sp0 = sendSyncRequest_0050aca8(&data_00ca8d88, &data_00b14b18, 0);
    if ((func_0053b6e4(&sp0) == 0) && (data_00ca9578 != 2)) {
        if ((data_00ca9578 != 3) && (data_00ca9578 != 4)) {
            fatalPrintf_00107298(&data_00d932f8, &func_0062222c);
        }
        return;
    }
    func_0053cfe8();
    func_0050b51c((s32)(arg0 + 0xBC));
    func_00621ff8();
    (*(s32 *)((u8 *)(arg0) + 0x3F8)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x3FC)) = 0;
    initLayout(arg0 + 0x18, 0, 0);
    func_0053d050(arg0 + 0xA0, 1, 4);
    var_r5 = 0;
    do {
        initParams_0053b0d0(arg0 + (var_r5 * 0x68) + 0x100, 0);
        func_0053d050(arg0 + (var_r5 * 0x1C) + 0x238, 1, 4);
        var_r5 += 1;
    } while (var_r5 < 3U);
    var_r0 = (s32)func_00621e38(0xBC, 0x10);
    if (var_r0 != 0) {
        var_r0 = (s32)func_00621c6c((void *)var_r0);
    }
    (*(s32 *)((u8 *)(arg0) + 0x28C)) = var_r0;
    getThreadPriority_004e5680();
    MtThread_setPriority((void *)(*(s32 *)((u8 *)(arg0) + 0x28C)), 0);
    uMovie_Player_AsyncReader_release_00104b24((*(s32 *)((u8 *)(arg0) + 0x28C)));
    var_r0_2 = (s32)func_0062257c(0x84, 0x10);
    if (var_r0_2 != 0) {
        var_r0_2 = (s32)func_0062249c(var_r0_2);
    }
    (*(s32 *)((u8 *)(arg0) + 0x290)) = var_r0_2;
    getThreadPriority_004e5680();
    MtThread_setPriority((void *)(*(s32 *)((u8 *)(arg0) + 0x290)), 0);
    uMovie_Player_AsyncReader_release_00104b24((*(s32 *)((u8 *)(arg0) + 0x290)));
    func_00621ff8();
    (*(s32 *)((u8 *)(arg0) + 0x3F4)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x39C)) = 0;
    (*(s32 *)((u8 *)(arg0) + 0x3A0)) = 0;
    rGUI_zeroMemory(arg0 + 0x3B4, 0x40);
}
