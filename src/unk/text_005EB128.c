#include "types.h"
#include "ptr.h"
typedef struct G { u8 pad[0x88a]; u8 b; } G;
extern P(G) data_00c179d0;
s32 func_005eb128(void)
{
    if (data_00c179d0->b) return 1;
    return 0;
}
