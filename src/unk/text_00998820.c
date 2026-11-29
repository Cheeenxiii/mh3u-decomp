#include "types.h"
#include "ptr.h"

typedef struct { u16 id; u16 value; } Entry;
int findIndex_00998874(void *self, u32 key, const Entry *arr, int n) { int i; for (i = 0; i < n; i++) { if (arr[i].id == key) return i; } return -1; }
typedef int s32;
typedef unsigned short u16;
typedef struct { char pad[0x5e46]; u16 fl[1]; } D;
typedef struct { char pad[0x14]; P(D) d; } S;

s32 isFlagSet_00998820(void *self, s32 arg1, u32 arg2, u32 arg3) {
    u32 temp_r0;
    s32 var_r0;

    temp_r0 = arg3 >> 5;
    arg3 = arg3 & 0x1F;
    if (temp_r0 >= arg2) {
        return 0;
    }
    var_r0 = *(u32 *)(arg1 + (temp_r0 * 4)) & (1 << arg3);
    if (var_r0 != 0) {
        var_r0 = 1;
    }
    return var_r0;
}

s32 func_00998848(void *self, s32 arg1, s32 arg2, s32 arg3) {
    if ((((arg2 - 0xFF00) - 0xFF) != 0) && (LD(u8, arg1 + (arg2 * 0x10), 0x1128) == arg3)) {
        return 1;
    }
    return 0;
}

s32 isFlag(S *self, s32 i)
{
    if (self->d->fl[i / 16] & (1 << (i & 0xf))) return 1;
    return 0;
}
