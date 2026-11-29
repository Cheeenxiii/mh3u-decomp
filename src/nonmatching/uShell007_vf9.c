/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uShell007.h"

void func_0086e750(u8 *arg0);
s32 func_0086ebbc(u8 *arg0);
s32 func_0086ef78(u8 *arg0);
s32 func_009d9e78(u8 *arg0);
void insertNode_009888d4(u8 *arg0, u8 *arg1);
s32 uShell_vf9();
extern u8 *data_00c404a0;

/* name: updateShell007State */
void uShell007_vf9(u8 *arg0) {
    s32 i;
    s32 offset;
    s32 flags;
    u8 *node;
    u8 *state;

    uShell_vf9();
    if (func_0086ef78(arg0) == 0) {
        (*(s32 (**)(u8 *))((u8 *)(*(void **)arg0) + 0x40))(arg0);
        return;
    }

    if (func_0086ebbc(arg0) == 0) {
        return;
    }

    for (i = 0; i < 0xD; i++) {
        offset = (i * 4) + 4;
        node = *(u8 **)(*(u8 **)((u8 *)arg0 + 0x48C) + offset);
        if (node != NULL) {
            flags = *(s32 *)(node + 4) & 7;
            if ((flags != 2) && (flags != 1)) {
                *(u8 **)(*(u8 **)((u8 *)arg0 + 0x48C) + offset) = NULL;
            }
        }
    }

    state = *(u8 **)((u8 *)arg0 + 0x30);
    if (state[4] == 1) {
        func_009d9e78(arg0);
    } else if (state[4] == 2) {
        state[4] = 3U;
        state[1] = 0;
        func_0086e750(arg0);
    } else if (state[4] == 3) {
        (*(s32 (**)(u8 *))((u8 *)(*(void **)arg0) + 0x40))(arg0);
        return;
    }

    insertNode_009888d4(data_00c404a0, state + 0xA8);
}
