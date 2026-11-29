/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void func_0065470c(void *a)
{
    u16 v = *(u16 *)((char *)*((void **)((char *)a + 0xd5c)) + 0x16);
    switch (v) {
        case 0:  func_006542bc(0); break;
        case 1:  uAinpc_updateAction(0); break;
        case 2:  /* nop */ break;
        case 3:  uAinpc_updateAction_00654550(); break;
        case 4:  uAinpc_updateAiNpcTalk(0); break;
        case 5:  uAinpc_updateAiNpcTalk(1); break;
        case 6:  uAinpc_updateNpcAction(0); break;
        case 7:  uAinpc_updateNpcAction(1); break;
        case 8:  func_00654a6c(0); break;
        case 9:  func_00654cb0(0); break;
        case 10: func_00654ea4(0); break;
        case 11: func_00655154(0); break;
        case 12: func_006542bc(1); break;
        case 13: uAinpc_updateAction(1); break;
        case 14: uAinpc_updateAiNpcTalk(2); break;
        case 15: uAinpc_updateAiNpcTalk(3); break;
        case 16: uAinpc_updateNpcAction(2); break;
        case 17: uAinpc_updateNpcAction(3); break;
        case 18: func_00654a6c(1); break;
        case 19: func_00654cb0(1); break;
        case 20: func_00654ea4(1); break;
        case 21: func_00655154(1); break;
        case 22: uAinpc_updateAiNpcTalk(4); break;
        case 23: uAinpc_updateAiNpcTalk(5); break;
        case 24: /* mov r0,r0 */ break;
        default: break;
    }
}
