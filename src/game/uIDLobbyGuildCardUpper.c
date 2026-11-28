#include "types.h"

extern void uID_vf53(void *self);
extern void uID_vf55(void *self);
extern void uIDLobbyGuildCardUpper_releaseGuildCard(void *self);
extern void uID_vf16(void *self);

void uIDLobbyGuildCardUpper_vf58(void *self)
{
    uID_vf53(self);
    uID_vf55(self);
}

void uIDLobbyGuildCardUpper_vf16(void *self)
{
    uIDLobbyGuildCardUpper_releaseGuildCard(self);
    uID_vf16(self);
}
