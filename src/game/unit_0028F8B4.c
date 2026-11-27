#include "types.h"

s32 aAppAreaBase_vf9();
s32 func_0029ee84(s32, s32, s32);
s32 func_002e7c68(s32);
s32 func_00617188(s32);
s32 func_00885570(s32);
s32 func_0088ac38(s32, s32, s32);
s32 func_0088e8d4(s32);
extern s32 data_00beb6d0;
extern s32 data_00c179d0;
extern s32 data_00c1bc58;
extern s32 data_00c39f90;
extern s32 data_00c406c0;

void aHarborGuild_vf9(void) {
    aAppAreaBase_vf9();
    func_00885570(data_00c39f90);
    func_00617188(data_00c406c0);
    func_0088e8d4(data_00beb6d0);
    func_0088ac38(data_00beb6d0, -1, 0);
    func_0029ee84(data_00c1bc58, 9, -1);
    func_0029ee84(data_00c1bc58, 0x14, -1);
    func_0029ee84(data_00c1bc58, 0x11, -1);
    func_002e7c68(data_00c179d0);
}
