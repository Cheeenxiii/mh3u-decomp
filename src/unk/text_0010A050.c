#include "types.h"
#include "ptr.h"

extern s32 data_00ca8bf8;

u8 func_0010a050(void) {
    return (LD(u8, &data_00ca8bf8, 7));
}
