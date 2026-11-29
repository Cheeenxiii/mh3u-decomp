/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "engine/nNetwork/nSharedMemory/MsgChangeDiskAttr.h"

void nNetwork_nSharedMemory_MsgChangeDiskAttr_vf7(nNetwork_nSharedMemory_MsgChangeDiskAttr *param_1, void *param_2)
{
    int *local_38[8];
    unsigned char local_14[4];
    unsigned char local_17;
    unsigned int uVar5;
    int iVar2;
    void *pcVar4;
    unsigned short uVar1;
    unsigned int uVar3;

    func_00949340(local_38, param_2);
    uVar5 = 0;
    if (*(unsigned int *)((char *)param_1 + 200) != 0) {
        do {
            uVar3 = 1;
            pcVar4 = *(void **)(*(char **)local_38[0] + 0x34);
            iVar2 = ((int (*)(void *, void *))pcVar4)(local_38[0], local_14);
            if (iVar2 != 1) {
                local_17 = 1;
            }
            *((unsigned char *)param_1 + uVar5 + 8) = local_14[0];
            uVar1 = func_00949148(local_38, (char *)param_1 + uVar5, uVar3, (unsigned int)pcVar4);
            *((unsigned short *)((char *)param_1 + uVar5 * 2 + 0x48)) = uVar1;
            uVar5 = (uVar5 + 1) & 0xffff;
        } while (uVar5 < *(unsigned int *)((char *)param_1 + 200));
    }
    dtor_00949374((int)local_38);
}
