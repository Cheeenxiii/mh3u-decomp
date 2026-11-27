#include "types.h"

s32 aAppAreaBase_vf9();
s32 func_0029ee84(s32, s32, s32);
s32 func_0088ac38(s32, s32, s32);
s32 func_0088e8d4(s32);
extern s32 data_00beb6d0;
extern s32 data_00c1bc58;

void aVillageFarm_vf9(void) {
    aAppAreaBase_vf9();
    func_0088e8d4(data_00beb6d0);
    func_0088ac38(data_00beb6d0, -1, 0);
    func_0029ee84(data_00c1bc58, 9, -1);
    func_0029ee84(data_00c1bc58, 0x14, -1);
}
