#include "types.h"
/* uIDLobbyPost: layout from include/game/uIDLobbyPost.h (field_1EC, field_3A8). */
typedef struct uIDLobbyPost_p1EC {
    u8 unk_000[0x118];
    s32 field_118;
} uIDLobbyPost_p1EC;
typedef struct uIDLobbyPost {
    u8 unk_000[0x1EC];
    uIDLobbyPost_p1EC *field_1EC;
    u8 unk_1F0[0x1B8];
    u8 field_3A8;
} uIDLobbyPost;
s32 uIDLobbyPost_isReady(uIDLobbyPost *self)
{
    if (self->field_3A8 == 2 && self->field_1EC != 0 && self->field_1EC->field_118 != 0) {
        return 1;
    }
    return 0;
}
