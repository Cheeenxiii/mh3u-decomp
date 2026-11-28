#include "types.h"
typedef struct Prop { u8 d[0x38]; } Prop;
extern void uLight_vf4(void *self, void *list);
extern Prop *func_0013c770(Prop *p, void *owner, const char *name, void *field, s32 a, s32 b);
extern Prop *init_0013c600(Prop *p, void *owner, const char *name, void *field, s32 a, s32 b);
extern void insertNode_00319e20(void *list, Prop *p);
void uInfiniteLight_vf4(u8 *self, void *list)
{
    Prop p;
    uLight_vf4(self, list);
    insertNode_00319e20(list, func_0013c770(&p, self, "ShadowGroup0", self + 0x3c, 0, 0));
    insertNode_00319e20(list, init_0013c600(&p, self, "mDir", self + 0xe0, 0, 0));
}
