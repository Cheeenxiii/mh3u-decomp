/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern P(s32) DAT_009bf4a8;
extern u32 DAT_009bf4ac;

extern void func_0063c87c(s32, s32 *, char, u32, s32);
extern void func_0063e420(s32, s32, s32 *, s32, u64);
extern void func_0063e4ac(s32, s32, s32 *, s32, u64, s32);
extern void func_0063e538(s32, s32, s32 *, s32, u64, s32);

void func_009bf340(int param_1)
{
    u8 *entry;
    u8 state;
    u8 mode;
    s32 action;
    s32 context;

    entry = *(u8 **)(param_1 + 0x30);
    state = *(u8 *)(entry + 2);

    switch (state) {
    case 0:
    case 9:
    case 10:
    case 11:
    case 12:
        action = 0x1c;
        break;
    case 1:
    case 0x26:
    case 0x2a:
    case 0x2b:
    case 0x2c:
        action = 0x1d;
        break;
    case 2:
        action = 0x1e;
        break;
    case 3:
    case 0x57:
        action = 0x1f;
        break;
    case 0x30:
        action = 0x1c;
        break;
    default:
        return;
    }

    mode = *(u8 *)(entry + 9);
    context = *DAT_009bf4a8;

    if (mode == 0) {
        func_0063e538(context, *(s32 *)(entry + 0x10),
                     (s32 *)(entry + 0x30), action,
                     (u64)*(u8 *)(entry + 8), 0);
        return;
    }

    if (mode == 1) {
        func_0063e4ac(context, *(s32 *)(entry + 0x10),
                     (s32 *)(entry + 0x30), action,
                     ((u64)DAT_009bf4ac << 32) | *(u8 *)(entry + 8), 0);
        return;
    }

    if (mode == 2) {
        func_0063e420(context, *(s32 *)(entry + 0x10),
                     (s32 *)(entry + 0x30), action,
                     (u64)*(u8 *)(entry + 8));
        return;
    }

    func_0063c87c(context, (s32 *)(entry + 0x30), (char)action,
                 *(u8 *)(entry + 8), 0);
}
