#include "types.h"

extern void uIDCommonPauch_setupTexts(void *self);
extern void uID_vf53(void *self);

void uIDCommonPauch_vf53(void *self)
{
    uIDCommonPauch_setupTexts(self);
    uID_vf53(self);
}
