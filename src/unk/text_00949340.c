#include "types.h"

typedef struct Sub { u8 pad[0x18]; s32 f18; u8 f1c, f1d; } Sub;
typedef struct S { s32 a; Sub s; } S;
extern Sub *func_003198ac(Sub *s, s32 a, s32 b, s32 c);
s32 MtMemoryStream_dtor_00319990(s32);

S *func_00949340(S *self, s32 v)
{
    self->a = v;
    self = (S *)((u8 *)func_003198ac(&self->s, 0, 0, 1) - 4);
    self->s.f18 = 8;
    self->s.f1c = 0;
    self->s.f1d = 0;
    return self;
}

s32 dtor_00949374(s32 arg0) {
    return MtMemoryStream_dtor_00319990(arg0 + 4) - 4;
}

s32 func_00949388(s32 arg0, s32 arg1, s32 arg2) {
    u32 var_r2;
    u32 var_r2_2;
    u8 *temp_r3;

    if (arg1 != 0) {
        var_r2 = 0;
loop_3:
        temp_r3 = (u8 *) (arg0 + (var_r2 * 4));
        if (((*(s32 *)((u8 *)(temp_r3) + 0xE1C)) != arg1) && ((*(s32 *)((u8 *)(temp_r3) + 0xE20)) != arg1)) goto vg2; vg2b:;
        /* Duplicate return node #6. Try simplifying control flow for better match */
        return 1;
    }
    return 1;
 vg2: { {
            var_r2 += 2;
            if (var_r2 >= 0x10U) {
                var_r2_2 = 0;
loop_9:
                if ((*(s32 *)((u8 *)((arg0 + (var_r2_2 * 4))) + 0xE1C)) != 0) {
                    var_r2_2 += 1;
                    if (var_r2_2 >= 0x10U) {
                        return 0;
                    }
                    goto loop_9;
                }
                (*(s32 *)((u8 *)((arg0 + (var_r2_2 * 4))) + 0xE1C)) = arg1;
                return 1;
            }
            goto loop_3;
        } } goto vg2b; }
