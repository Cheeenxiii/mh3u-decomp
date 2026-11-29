/* Not matching yet: equivalent code, a few instructions differ. */
/* name: updateQuestState */
#include "game/uLobbyNpc.h"

extern u32 g_questStateTable[3];
extern u32 g_questStateDefault;

extern char FUN_005d6c40(void);
extern void FUN_009b28b4(uLobbyNpc *this, u16 arg1);
extern char FUN_009b9df4(uLobbyNpc *this, u32 arg1);

void uLobbyNpc_updateQuestState(uLobbyNpc *this)
{
    uLobbyNpc_pD5C *pD5C;
    u32 index;
    char currentState;
    char newState;

    if (!FUN_009b2b14(this, 0xc))
    {
        return;
    }

    pD5C = (uLobbyNpc_pD5C *)this->base.mBillboard;
    currentState = *(char *)((u32)pD5C + 2);

    if (currentState == 'S')
    {
        return;
    }

    index = 0;
    if (currentState == '\n')
    {
        index = 0;
    }
    else if (currentState == '\v')
    {
        index = 1;
    }
    else if (currentState == '\f')
    {
        index = 2;
    }

    newState = *(char *)(g_questStateTable[index] + 0x4d75);

    if (*(char *)((u32)pD5C + 0x104) == newState)
    {
        goto LABEL_END;
    }

    *(char *)((u32)pD5C + 0x104) = newState;
    *(u16 *)((u32)pD5C + 0xcc) = 0;

    if (index == 0)
    {
        if (FUN_005d6c40() == 1)
        {
            *(u32 *)((u32)pD5C + 0xc8) = g_questStateDefault;
        }
        else
        {
            *(u32 *)((u32)pD5C + 0xc8) = g_questStateTable[index];
        }
    }
    else
    {
        *(u32 *)((u32)pD5C + 0xc8) = g_questStateTable[index];
    }

    FUN_009b28b4(this, *(u16 *)(*(u32 *)((u32)pD5C + 0xc8) + 0x10));

LABEL_END:
    if (*(char *)((u32)pD5C + 0x104) != 0)
    {
        if (FUN_009b9df4(this, 1))
        {
            if (*(char *)((u32)pD5C + 0x104) == 2)
            {
                *(u8 *)((u32)pD5C + 1) = 0;
                *(u8 *)((u32)pD5C + 3) = 0;
            }
        }
    }
}
