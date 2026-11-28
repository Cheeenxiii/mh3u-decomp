/* Not matching yet: equivalent code, a few instructions differ. */
/* name: initThreadContext */
#include "types.h"

typedef struct {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u8 field_10;
    u8 field_11;
    u8 field_12;
    u8 field_13;
    u32 field_14;
    u32 field_18;
} ThreadContext;

void func_004e2578(void *arg0, u32 *arg1, u32 arg2, u32 arg3, u32 arg4, u32 arg5, u32 arg6)
{
    ThreadContext *ctx;
    u32 tpidruro;
    u32 val;

    __asm { mrc p15, 0, tpidruro, c13, c0, 3 }
    ctx = (ThreadContext *)(tpidruro + 0x80);
    ctx->field_0 = 0;
    ctx->field_4 = arg2;
    ctx->field_8 = arg3;
    ctx->field_c = arg4;
    ctx->field_10 = (u8)arg1;
    ctx->field_11 = (u8)((u32)arg1 >> 8);
    ctx->field_12 = (u8)((u32)arg1 >> 16);
    ctx->field_13 = (u8)((u32)arg1 >> 24);
    ctx->field_14 = (arg4 << 4) | 0xa;
    ctx->field_18 = arg6;
    val = *(u32 *)arg0;
    __asm { svc 0x32 }
    if ((val & 0x80000000) == 0) {
        *(u32 *)arg1 = ctx->field_8;
        val = ctx->field_4;
    }
}
