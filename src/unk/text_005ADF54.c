#include "types.h"
typedef struct E { u32 f0; u32 f4; u32 f8; u32 fc; } E;
extern E data_00b00698[];
u32 func_005adf54(s32 i)
{
    return (u16)data_00b00698[i].f4;
}
