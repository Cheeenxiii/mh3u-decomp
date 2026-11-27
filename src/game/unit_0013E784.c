#include "types.h"

s32 aAppAreaBase_vf9();
s32 func_0029ee84(s32, s32, s32);
s32 func_005263c4(s32, s32);
s32 func_0088e958(s32);
s32 func_0088fb28(s32, s32, s32);
extern s32 data_00beb6d0;
extern s32 data_00c1bc58;
extern s32 data_00c406a0;

void aStaffroll_vf9(void) {
    aAppAreaBase_vf9();
    func_0088e958(data_00beb6d0);
    func_0088fb28(data_00beb6d0, 0, 1);
    func_005263c4(data_00c406a0, 0);
    func_0029ee84(data_00c1bc58, 0xC, -1);
}
