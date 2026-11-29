#include "types.h"

typedef struct Obj { u8 pad[0x70]; u32 flags; } Obj;

void func_00295bd0(u8 *arg0, f32 farg0) {
    s32 temp_r0;
    s32 var_r5;
    u8 *var_r0;
    u8 *var_r4;

    /* Flowgraph is not reducible, falling back to gotos-only mode. */
    var_r4 = arg0;
    var_r5 = 0;
    goto loop_2;
block_1:
    if (var_r5 != 0) {
        goto block_17;
    }
loop_2:
    temp_r0 = (*(s32 *)((u8 *)(var_r4) + 0x70));
    if (!(temp_r0 & 8)) {
        goto block_5;
    }
    if (!(temp_r0 & 2)) {
        goto block_5;
    }
    goto block_6;
block_5:
    goto block_10;
block_6:
    if (!(temp_r0 & 0x20)) {
        goto block_9;
    }
    if ((*(s32 *)((u8 *)(var_r4) + 0x8C)) == 0) {
        goto block_9;
    }
    goto block_10;
block_9:
    (*(s32 (**)(u8 *, f32))((u8 *)((*(void **)((u8 *)(var_r4) + 0))) + 0x28))(var_r4, farg0);
    (*(s32 *)((u8 *)(var_r4) + 0x70)) = (s32) ((*(s32 *)((u8 *)(var_r4) + 0x70)) | 0x80000);
block_10:
    if (!((*(s32 *)((u8 *)(var_r4) + 0x70)) & 0x80000)) {
        goto block_13;
    }
    var_r0 = (*(void **)((u8 *)(var_r4) + 0x80));
    if (var_r0 == NULL) {
        goto block_13;
    }
    goto block_14;
block_13:
    goto block_17;
block_14:
    var_r4 = var_r0;
block_15:
    if (var_r4 != arg0) {
        goto block_1;
    }
block_16:
    (*(s32 *)((u8 *)(arg0) + 0x70)) = (s32) ((*(s32 *)((u8 *)(arg0) + 0x70)) & ~0x80000);
    return;
block_17:
    var_r0 = (*(void **)((u8 *)(var_r4) + 0x84));
    if (var_r0 != NULL) { } else {
        goto block_19;
    }
    var_r5 = 0;
    (*(s32 *)((u8 *)(var_r4) + 0x70)) = (s32) ((*(s32 *)((u8 *)(var_r4) + 0x70)) & ~0x80000);
    goto block_14;
block_19:
    (*(s32 *)((u8 *)(var_r4) + 0x70)) = (s32) ((*(s32 *)((u8 *)(var_r4) + 0x70)) & ~0x80000);
    var_r4 = (*(void **)((u8 *)(var_r4) + 0x88));
    if (var_r4 == NULL) {
        goto block_21;
    }
    var_r5 = 1;
    goto block_15;
block_21:
    goto block_16;
}

void func_00295ca8(Obj *self, s32 on)
{
    if (on)
        self->flags |= 2;
    else
        self->flags &= ~2;
}
