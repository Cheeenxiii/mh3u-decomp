#include "types.h"
#include "ptr.h"

void aAppAreaBase_vf7(void);
s32 createBuffers(s32);
extern P(u8) data_00c3b978;
extern s32 data_00ca8920;

void aGame_vf7(void) {
    u8 *p;
    aAppAreaBase_vf7();
    p = data_00c3b978;
    *(s32 *)(p + 0x384) = 0;
    createBuffers(data_00ca8920);
}
