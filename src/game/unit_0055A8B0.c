#include "types.h"

void aAppAreaBase_vf7(void);
s32 func_001616b4(s32);
extern u8 *data_00c3b978;
extern s32 data_00ca8920;

void aGame_vf7(void) {
    u8 *p;
    aAppAreaBase_vf7();
    p = data_00c3b978;
    *(s32 *)(p + 0x384) = 0;
    func_001616b4(data_00ca8920);
}
