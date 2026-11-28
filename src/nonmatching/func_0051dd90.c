/* Not matching yet: equivalent code, a few instructions differ. */
/* name: findItemValue */
#include "types.h"

typedef struct {
    u8 field0;
    u8 field1;
    u8 field2;
    u8 field3;
    u8 field4;
} Item;

extern Item data_0051de24[];

u32 func_0051dd90(u32 arg0)
{
    u32 i;
    for (i = 0; i < 0x10; i++) {
        if (data_0051de24[i].field0 == arg0) {
            return data_0051de24[i].field1;
        }
        if (data_0051de24[i].field3 == arg0) {
            return data_0051de24[i].field4;
        }
    }
    return 0;
}
