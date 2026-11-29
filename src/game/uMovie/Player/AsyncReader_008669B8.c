#include "types.h"
#include "ptr.h"

s32 MtCriticalSection_enter(u8 *);
s32 MtCriticalSection_leave(u8 *);
s32 lock_0010b640(u8 *);
typedef s32 VFn7(u8 *, s32);

void func_008669b8(u8 *self) {

}

void uMovie_Player_AsyncReader_vf30(u8 *arg0, s32 arg1) {
    if (LD(u8, arg0, 0x7A) != 0) {
loop_3:
        MtCriticalSection_enter(arg0);
        if (LD(u8, arg0, 0x78) != 0) {
            LD(u8, arg0, 0x78) = 0U;
            LD(s8, arg0, 0x79) = 1;
            MtCriticalSection_leave(arg0);
            lock_0010b640(arg0 + 0x7C);
        } else {
            MtCriticalSection_leave(arg0);
        }
        if (LD(u8, arg0, 0x7A) != 0) {
            VCALL(arg0, 0x7, VFn7)(arg0, arg1);
            if (LD(u8, arg0, 0x7A) != 0) {
                goto loop_3;
            }
        }
    }
}
