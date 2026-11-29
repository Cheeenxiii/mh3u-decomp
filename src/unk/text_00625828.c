#include "types.h"

typedef struct Sub { s32 x; } Sub;
typedef struct S { u8 pad[0x658]; Sub sub; } S;
extern u8 *data_00c3b978;
extern u8 *data_00c406c0;

Sub *func_00625828(S *self)
{
    return &self->sub;
}

u16 func_00625834(s32 arg0) {
    u8 *var_r0;

    var_r0 = (u8 *) (arg0 + 0x400 + 0x258);
    if (var_r0 != NULL) {
        if ((*(u8 *)((u8 *)(data_00c3b978) + 0x191)) == 1) {
            return (*(u16 *)((u8 *)(data_00c406c0) + 0x4AF8));
        }
        var_r0 = (u8 *) (*(u16 *)((u8 *)(var_r0) + 0x10));
        /* Duplicate return node #4. Try simplifying control flow for better match */
        return (u16) var_r0;
    }
    return (u16) var_r0;
}
