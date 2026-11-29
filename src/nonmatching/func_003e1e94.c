/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "ptr.h"

extern s32 data_00ca8574;

f32 func_003e1e94(void) {
    return (LD(f32, &data_00ca8574, 0));
}
