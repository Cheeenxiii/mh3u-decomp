/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

s32 MtThread_vf0(u8 *self);
void func_00105dc4(u8 *arg0);
void func_0093abac(s32 arg0);
void MtCriticalSection_enter(s32 arg0);
void MtCriticalSection_leave(u8 *arg0);
extern s32 data_00b751ac;

void uMovie_Player_AsyncReader_vf25(u8 *self) {
    LDP(s32, self, 0) = &data_00b751ac;
    LD(s8, self, 0x7A) = 0;
    MtCriticalSection_enter((s32) self);
    LD(s8, self, 0x78) = 0;
    if (LD(u8, self, 0x79) != 0) {
        LD(u8, self, 0x79) = 0U;
        MtCriticalSection_leave(self);
        func_00105dc4(self + 0x7C);
    } else {
        MtCriticalSection_leave(self);
    }
    func_0093abac(MtThread_vf0(self));
}
