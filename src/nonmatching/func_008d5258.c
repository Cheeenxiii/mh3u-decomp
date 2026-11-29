/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uPlayer.h"

void func_008d5258(uPlayer *this, void *param_2)
{
    int iVar2;

    iVar2 = func_00a39894(this);
    if (iVar2 != 0 && *(unsigned char *)((char *)param_2 + 0xb9f) != 0) {
        *(unsigned char *)((char *)param_2 + 0xb9f) = 1;
    }
}
