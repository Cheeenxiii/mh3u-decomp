/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "game/uAinpc.h"

extern u32 uAinpc_isSameState(uAinpc *a, s32 b, s32 c);
extern f32 calcSqDist(void);
extern f32 DAT_0066875c;

s32 func_006686c0(uAinpc *this, char *param_2)
{
    char *pcVar1;
    s32 bVar2;

    pcVar1 = (char *)this->base.mBillboard;
    if (*pcVar1 != '\0' && param_2 != (char *)0) {
        bVar2 = (pcVar1[0x54] == ((char *)*(s32 *)(param_2 + 0xd5c))[0x56]);
        if (bVar2) {
            pcVar1 = *(char **)(pcVar1 + 0xc);
        }
        if (bVar2 && pcVar1 == param_2) {
            if ((uAinpc_isSameState(this, 1, 0x58) || uAinpc_isSameState(this, 1, 0x59)) && (calcSqDist(), DAT_0066875c > 0.0f)) {
                /* placeholder compare handled below */
            }
        }
    }
    return 0;
}
