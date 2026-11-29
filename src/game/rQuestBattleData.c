#include "types.h"
typedef struct Prop { u8 d[0x38]; } Prop;
extern void cResource_createProperty(void *self, void *list);
extern Prop *func_0013c9d8(Prop *p, void *owner, const char *name, void *field, s32 a, s32 b);
extern void insertNode_00319e20(void *list, Prop *p);
void rQuestBattleData_createProperty(u8 *self, void *list)
{
    Prop p;
    cResource_createProperty(self, list);
    insertNode_00319e20(list, func_0013c9d8(&p, self, "em_set", self + 0x60, 0, 0));
    insertNode_00319e20(list, func_0013c9d8(&p, self, "ac_equip", self + 0x74, 0, 0));
}
