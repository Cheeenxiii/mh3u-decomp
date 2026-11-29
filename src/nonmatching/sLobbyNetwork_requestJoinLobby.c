/* Not matching yet: equivalent code, a few instructions differ. */
/* name: requestJoinLobby */
#include "types.h"

typedef struct sLobbyNetwork {
    u8 pad[0x18];
    s32 field_0x18;
    u8 pad2[0x570 - 0x1c];
    void *field_0x570;
    u8 *field_0x578;
} sLobbyNetwork;

extern u8 DAT_002e925c[];

extern s32 func_002e612c(sLobbyNetwork *self);
extern s32 getItem_002d94a0(void *a, u32 b);
extern s32 setEntry_002d9650(void *a, s16 b, s32 c, s32 d);
extern void func_002d9550(void *a, sLobbyNetwork *b, u32 c, u32 d);

s32 sLobbyNetwork_requestJoinLobby(sLobbyNetwork *self, u32 param_2, u8 *param_3)
{
    s32 iVar2;

    if (self->field_0x570 == 0) {
        *param_3 = 0xff;
        return 0;
    }
    if (*(s32 *)((u8 *)self->field_0x570 + 0x938) == 0) {
        *param_3 = 0xff;
        return 0;
    }
    if (func_002e612c(self)) {
        iVar2 = getItem_002d94a0(self->field_0x570, param_2);
        if (self->field_0x18 + 1 == iVar2) {
            iVar2 = setEntry_002d9650(self->field_0x570, (s16)param_2, 0, 0);
            if (iVar2 != 0) {
                func_002d9550(self->field_0x570, self, *(u32 *)DAT_002e925c, *(u32 *)(DAT_002e925c + 4));
                *param_3 = 0;
                self->field_0x578 = param_3;
                return 1;
            }
        } else if (iVar2 == 0) {
            *param_3 = 1;
            return 1;
        }
    }
    *param_3 = 0xff;
    return 0;
}
