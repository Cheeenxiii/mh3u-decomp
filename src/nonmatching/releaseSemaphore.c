/* Not matching yet: equivalent code, a few instructions differ. */
/* name: releaseSemaphore */
#include "types.h"

extern void ClearExclusiveLocal(void);
extern int hasExclusiveAccess(int *p);
extern void coproc_moveto_Data_Synchronization(int x);
extern int coproc_movefrom_User_R_Thread_and_Process_ID(void);
extern void software_interrupt(int x);
extern u32 *DAT_004e5408;

void releaseSemaphore(int *param_1)
{
    u32 *puVar1;
    int bVar2;
    int iVar3;
    u32 uVar4;

    puVar1 = DAT_004e5408;
    do {
        if (0 < *param_1) {
            do {
                if (*param_1 < 1) {
                    ClearExclusiveLocal();
                    bVar2 = 0;
                    goto LAB_004e53c4;
                }
                bVar2 = hasExclusiveAccess(param_1);
            } while (!bVar2);
            *param_1 = -*param_1;
            bVar2 = 1;
LAB_004e53c4:
            coproc_moveto_Data_Synchronization(0);
            if (bVar2) {
                iVar3 = coproc_movefrom_User_R_Thread_and_Process_ID();
                param_1[1] = iVar3;
                return;
            }
        }
        uVar4 = *puVar1;
        software_interrupt(0x22);
    } while (1);
}
