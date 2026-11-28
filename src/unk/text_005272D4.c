#include "types.h"

typedef struct {
    u8 pad3c[0x3c];
    u32 field_3c;
} Struct_005272d4;

typedef struct {
    u8 padf0[0xf0];
    u32 field_f0;
} Struct_005272d4_2;

u32 func_005272d4(Struct_005272d4 *arg0)
{
    u32 temp;
    temp = arg0->field_3c;
    if (temp != 0)
        return ((Struct_005272d4_2 *)temp)->field_f0;
    return 0;
}
