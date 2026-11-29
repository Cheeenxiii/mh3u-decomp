#include "types.h"
#include "ptr.h"

extern s32 data_00c9f330;

s32 func_005066c4(void) {
    return (LD(s32, &data_00c9f330, 4));
}
