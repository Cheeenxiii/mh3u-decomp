#include "types.h"

s32 uIDPanelScrollGuild_updateItemColor(u8 *, s32, s32);
s32 updateFlag(u8 *);
s32 uIDPanel_vf53(u8 *);
extern void **data_00c406a0;

void uIDPanelScrollGuild_vf53(u8 *arg0) {
    if ((*(s32 *)((u8 *)(arg0) + 0x17C)) == 0x1F) {
        uIDPanelScrollGuild_updateItemColor(arg0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x9D, 0), 3);
        uIDPanelScrollGuild_updateItemColor(arg0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x9D, 1), 4);
        uIDPanelScrollGuild_updateItemColor(arg0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x9D, 2), 5);
        uIDPanelScrollGuild_updateItemColor(arg0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x9D, 3), 6);
        uIDPanelScrollGuild_updateItemColor(arg0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x9D, 8), 7);
        uIDPanelScrollGuild_updateItemColor(arg0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x9D, 4), 8);
        uIDPanelScrollGuild_updateItemColor(arg0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x9D, 5), 0x10);
        uIDPanelScrollGuild_updateItemColor(arg0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x9D, 6), 0x11);
        uIDPanelScrollGuild_updateItemColor(arg0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x9D, 7), 0x12);
        uIDPanelScrollGuild_updateItemColor(arg0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x9D, 8), 0x13);
        uIDPanelScrollGuild_updateItemColor(arg0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x9D, 9), 0x18);
        uIDPanelScrollGuild_updateItemColor(arg0, (*(s32 (**)(void **, s32, s32))((u8 *)(*data_00c406a0) + 0x8C))(data_00c406a0, 0x9D, 0xA), 0x19);
    }
    updateFlag(arg0 + 0x3A0);
    uIDPanel_vf53(arg0);
}
