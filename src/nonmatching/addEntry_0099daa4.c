/* Not matching yet: equivalent code, a few instructions differ. */
/* name: addEntry */
#include "types.h"

typedef struct {
    u8 pad[0x1128];
    u8 entries[0x1000];
} Table;

typedef struct {
    u32 a;
    u32 b;
    u32 c;
    u32 d;
} Entry;

extern s32 func_00998f38(void);
extern void func_00999a48(s32, u8 *);

s32 addEntry_0099daa4(s32 arg0, u8 *arg1, Entry *arg2)
{
    s32 n;
    u32 i;

    n = func_00998f38();
    n = (n + n * 8);
    n = (n + n * 16);
    n = (n << 2) & 0xffff;
    if (i = 0, i >= n) {
        return 0xffff;
    }
    for (;;) {
        if (arg1[i * 16 + 0x1128] == 0) {
            *(Entry *)(arg1 + i * 16 + 0x1128) = *arg2;
            func_00999a48(arg0, arg1 + i * 16 + 0x1128);
            return i;
        }
        i++;
        if (i >= n) {
            return 0xffff;
        }
    }
}
