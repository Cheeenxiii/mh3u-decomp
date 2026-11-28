#include "types.h"

/* name: sendQuestEntryPacket */
extern void sendQuestEntryPacket(int param_1, int *param_2, u32 param_3, int *param_4, int param_5);

void func_002e0404(int param_1, int *param_2, u32 param_3, int *param_4)
{
    sendQuestEntryPacket(param_1, param_2, param_3, param_4, 3);
}

void func_002e0418(int param_1, int *param_2, u32 param_3, int *param_4)
{
    sendQuestEntryPacket(param_1, param_2, param_3, param_4, 5);
}
