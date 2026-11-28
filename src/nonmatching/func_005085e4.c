/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initThread */
#include "types.h"

typedef struct {
    s32 lock;
    u32 owner;
    u32 count;
} ThreadLock;

extern ThreadLock data_005085e4;

void func_005085e4(void)
{
    u32 cpuid;
    s32 val;
    s32 res;

    cpuid = 0;
    __asm { mrc p15, 0, cpuid, c13, c0, 3 }
    if (cpuid != data_005085e4.owner) {
        do {
            res = 0;
            __asm {
                ldrex val, [&data_005085e4.lock]
            }
            if (val > 0) {
                val = -val;
                __asm {
                    strex res, val, [&data_005085e4.lock]
                }
            }
            if (res != 0) {
                continue;
            }
            if (val > 0) {
                __asm { mrc p15, 0, cpuid, c13, c0, 3 }
                data_005085e4.owner = cpuid;
            }
            break;
        } while (1);
    }
    cRemoteProcedure_release();
    data_005085e4.count = data_005085e4.count + 1;
}
