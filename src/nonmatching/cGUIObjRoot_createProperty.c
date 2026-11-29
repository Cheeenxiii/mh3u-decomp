/* Not matching yet: equivalent code, a few instructions differ. */
/* name: buildEventList */
#include "game/cGUIObjRoot.h"
#include "types.h"

extern void cGUIObject_createProperty(cGUIObjRoot *this, s32 arg1);
extern u32 countNodes(s32 arg0);
extern u8 *getNodeAt(s32 arg0, u32 index);
extern s32 init_0013c4a4(s32 *out, s32 this, s32 *name, s32 a3, s32 a4);
extern s32 initParams_0013c434(s32 *out, s32 this, s32 *name, s32 a3, s32 a4, s32 a5, s32 a6);
extern void insertNode_00319e20(s32 arg0, s32 arg1);
extern s32 data_00b34dd0;
extern s32 func_002376b0;
extern s32 func_002376c4;
extern s32 func_002376cc;
extern s32 func_002376d4;
extern s32 func_002376dc;
extern s32 func_002376e4;
extern s32 func_002376ec;
extern s32 func_002376f4;
extern s32 func_002376fc;
extern s32 func_00237704;

void cGUIObjRoot_createProperty(cGUIObjRoot *this, s32 arg1) {
    s32 sp10;
    s32 sp14;
    s32 sp18;
    u32 i;
    u8 *node;

    cGUIObject_createProperty(this, arg1);
    i = 0;
    if (countNodes(arg1) > 0) {
        do {
            node = getNodeAt(arg1, i);
            if (node != 0) {
                *(u16 *)(node + 6) = (u16)(1 | (*(u32 *)(node + 4) >> 16));
            }
            i++;
        } while (i < countNodes(arg1));
    }

    sp14 = 4;
    sp18 = 0x1A;
    insertNode_00319e20(arg1, init_0013c4a4(&sp10, (s32)this, &func_002376b0, sp18, sp14));

    sp14 = 0;
    sp18 = 0;
    insertNode_00319e20(arg1, initParams_0013c434(&sp10, (s32)this, &func_002376c4, *(s32 *)((u8 *)&data_00b34dd0 + 0x5C), *(s32 *)((u8 *)&data_00b34dd0 + 0x60), sp18, sp14));

    sp14 = 1;
    sp18 = 0;
    insertNode_00319e20(arg1, initParams_0013c434(&sp10, (s32)this, &func_002376cc, *(s32 *)((u8 *)&data_00b34dd0 + 0x5C), *(s32 *)((u8 *)&data_00b34dd0 + 0x60), sp18, sp14));

    sp14 = 2;
    sp18 = 0;
    insertNode_00319e20(arg1, initParams_0013c434(&sp10, (s32)this, &func_002376d4, *(s32 *)((u8 *)&data_00b34dd0 + 0x5C), *(s32 *)((u8 *)&data_00b34dd0 + 0x60), sp18, sp14));

    sp14 = 3;
    sp18 = 0;
    insertNode_00319e20(arg1, initParams_0013c434(&sp10, (s32)this, &func_002376dc, *(s32 *)((u8 *)&data_00b34dd0 + 0x5C), *(s32 *)((u8 *)&data_00b34dd0 + 0x60), sp18, sp14));

    sp14 = 4;
    sp18 = 0;
    insertNode_00319e20(arg1, initParams_0013c434(&sp10, (s32)this, &func_002376e4, *(s32 *)((u8 *)&data_00b34dd0 + 0x5C), *(s32 *)((u8 *)&data_00b34dd0 + 0x60), sp18, sp14));

    sp14 = 5;
    sp18 = 0;
    insertNode_00319e20(arg1, initParams_0013c434(&sp10, (s32)this, &func_002376ec, *(s32 *)((u8 *)&data_00b34dd0 + 0x5C), *(s32 *)((u8 *)&data_00b34dd0 + 0x60), sp18, sp14));

    sp14 = 6;
    sp18 = 0;
    insertNode_00319e20(arg1, initParams_0013c434(&sp10, (s32)this, &func_002376f4, *(s32 *)((u8 *)&data_00b34dd0 + 0x5C), *(s32 *)((u8 *)&data_00b34dd0 + 0x60), sp18, sp14));

    sp14 = 7;
    sp18 = 0;
    insertNode_00319e20(arg1, initParams_0013c434(&sp10, (s32)this, &func_002376fc, *(s32 *)((u8 *)&data_00b34dd0 + 0x5C), *(s32 *)((u8 *)&data_00b34dd0 + 0x60), sp18, sp14));

    sp14 = 0;
    sp18 = 0x1B;
    insertNode_00319e20(arg1, init_0013c4a4(&sp10, (s32)this, &func_00237704, sp18, sp14));
}
