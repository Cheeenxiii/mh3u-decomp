/* Not matching yet: equivalent code, a few instructions differ. */
#include "engine/nNetwork/ProtocolUnrel/Queue.h"

extern void *FUN_0013c878(void *a, void *b, const char *c, void *d, int e, int f);
extern void FUN_00319e20(void *a, void *b);
extern char DAT_0093f2a4[];

void nNetwork_ProtocolUnrel_Queue_createProperty(nNetwork_ProtocolUnrel_Queue *this, void *param_2)
{
    void *puVar1;
    char *local_48;
    unsigned short local_44;
    unsigned short local_42;
    int local_40;
    int local_3c;
    unsigned int local_34;
    unsigned int local_2c;
    unsigned int uStack_28;
    unsigned int local_24;
    unsigned int uStack_20;
    unsigned int uStack_1c;
    unsigned int local_18;
    unsigned int local_14;

    puVar1 = FUN_0013c878(&local_48, this, "mCutoff", &this->mCutoff, 0, 0);
    FUN_00319e20(param_2, puVar1);

    local_3c = (int)&this->mRandom;
    local_48 = "mRandom";
    local_44 = 0xc;
    local_42 = 0;
    local_34 = 0;
    local_2c = *(unsigned int *)(DAT_0093f2a4 + 0x80);
    uStack_28 = *(unsigned int *)(DAT_0093f2a4 + 0x84);
    local_24 = *(unsigned int *)(DAT_0093f2a4 + 0x88);
    uStack_20 = *(unsigned int *)(DAT_0093f2a4 + 0x8c);
    uStack_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_40 = (int)this;
    FUN_00319e20(param_2, &local_48);

    puVar1 = FUN_0013c878(&local_48, this, "mQueueDelay", &this->mQueueDelay, 0, 0);
    FUN_00319e20(param_2, puVar1);

    puVar1 = FUN_0013c878(&local_48, this, "mSmoothedSpace", &this->mSmoothedSpace, 0, 0);
    FUN_00319e20(param_2, puVar1);

    {
        unsigned int a = 0x20;
        unsigned int b = 0x10;
        (void)a; (void)b;
    }
    puVar1 = FUN_0013c878(&local_48, this, "mTotal", &this->mTotal, 0x20, 0x10);
    FUN_00319e20(param_2, puVar1);
}
