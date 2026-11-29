/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uMovie/Player/AsyncReader.h"

void uMovie_Player_AsyncReader_updateAsyncRead(uMovie_Player_AsyncReader *this, int *param_2, int param_3, unsigned int param_4)
{
    int iVar1;
    int iVar2;
    long long uVar3;

    uMovie_Player_AsyncReader_release(this);
    iVar1 = 0xd1611004;
    if (*(int *)((char *)this + 0xa4) == 1) {
        *(int *)((char *)this + 0xc8) = 0;
        while (1) {
            uVar3 = sendSyncRequest_00503df8(param_3, param_4);
            iVar2 = (int)uVar3;
            if (iVar2 != iVar1 || *(int *)((char *)this + 0xc8) > 0x0f) {
                break;
            }
            func_0010951c((void *)0x002c7508, 0);
            *(int *)((char *)this + 0xc8) = *(int *)((char *)this + 0xc8) + 1;
        }
        *(int *)((char *)this + 0xc8) = 0;
    } else {
        iVar2 = 0;
    }
    if (param_2 != 0) {
        *param_2 = iVar2;
    }
    uMovie_Player_AsyncReader_release_0010a724(this);
}
