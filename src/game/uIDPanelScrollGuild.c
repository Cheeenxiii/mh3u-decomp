#include "types.h"

s32 func_00436e68(u8 *, s32, s32);
s32 func_0051eb10(u8 *);
s32 uIDPanel_vf53(u8 *);
extern void **data_00c406a0;

void uIDPanelScrollGuild_vf53(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x17C)) == 0x1F) {
        func_00436e68(arg0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x9D, 0), 3);
        func_00436e68(arg0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x9D, 1), 4);
        func_00436e68(arg0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x9D, 2), 5);
        func_00436e68(arg0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x9D, 3), 6);
        func_00436e68(arg0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x9D, 8), 7);
        func_00436e68(arg0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x9D, 4), 8);
        func_00436e68(arg0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x9D, 5), 0x10);
        func_00436e68(arg0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x9D, 6), 0x11);
        func_00436e68(arg0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x9D, 7), 0x12);
        func_00436e68(arg0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x9D, 8), 0x13);
        func_00436e68(arg0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x9D, 9), 0x18);
        func_00436e68(arg0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x9D, 0xA), 0x19);
    }
    func_0051eb10(arg0 + 0x3A0);
    uIDPanel_vf53(arg0);
}
