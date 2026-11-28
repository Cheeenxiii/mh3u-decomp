/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

s32 sendServiceRequest(s32);
extern s32 data_00ca8dd8;
extern s32 data_00ca8ddc;

s32 func_00105bd4(void) {
    if (data_00ca8ddc == 0) {
        sendServiceRequest(0xE0A046DB);
    }
    return (*(s32 *)((u8 *)(&data_00ca8dd8) + 4));
}
