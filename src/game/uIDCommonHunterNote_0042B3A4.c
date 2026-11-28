#include "types.h"

extern void uIDCommonHunterNote_setupHunterNoteText(void *self);
extern void uID_vf53(void *self);
extern void uIDCommonHunterNote_applyHunterNote(void *self);
extern void uID_vf54(void *self);

void uIDCommonHunterNote_vf53(void *self)
{
    uIDCommonHunterNote_setupHunterNoteText(self);
    uID_vf53(self);
}

void uIDCommonHunterNote_vf54(void *self)
{
    uIDCommonHunterNote_applyHunterNote(self);
    uID_vf54(self);
}
