/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_001038fc(void);
s32 func_001040d4(void);
s32 func_00106698(void);
s32 func_00107760(s32 arg0, s32 arg1, s32 arg2);
s32 initOnce(s32 arg0);
s64 svcBreak(s32 arg0);
s32 svcSendSyncRequest_101(s32 arg0);
s32 svcSendSyncRequest_103(s32 arg0, s32 arg1);
extern s32 func_00102364;

void func_001022f0(void) {
    s32 temp_r0;
    u32 temp_r0_2;

    if ((func_001040d4() != 0) && (temp_r0 = func_00106698(), (temp_r0 == 0))) {
        temp_r0_2 = (u32) initOnce(temp_r0);
        if ((temp_r0_2 >> 0x1F) != 0) {
            func_00107760((s32) temp_r0_2, (s32) &func_00102364, 0);
            svcBreak(0);
        }
        if (svcSendSyncRequest_103(6, svcSendSyncRequest_101(0xF) & 0x80000000) & 0x80000000 & 0x80000000) {
            func_001038fc();
        }
    }
}
