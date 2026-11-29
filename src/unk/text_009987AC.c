#include "ptr.h"
typedef unsigned int u32; typedef int s32; typedef unsigned char u8;
extern P(void) data_00c40738;
extern s32 func_00892dc4(void *, u8 *);
s32 func_009987ac(void *self, u8 *p)
{
    switch (func_00892dc4(data_00c40738, p + 0x28)) {
    case 4: case 5: case 6: case 10: case 13:
        return 1;
    }
    return 0;
}
