#include "types.h"
#include "engine/nNetwork/Transport/BroadcastConfig.h"
extern void *initData(void *, void *, const char *, void *, s32, s32);
extern void insertNode_00319e20(void *, void *);


void nNetwork_Transport_BroadcastConfig_createProperty(u8 *self, void *list)
{
    s32 prop[14];
    insertNode_00319e20(list, initData(prop, self, "mSequence", self + 0x224, 0, 0));
    insertNode_00319e20(list, initData(prop, self, "Interval", self + 0x210, 0, 0));
    insertNode_00319e20(list, initData(prop, self, "Rate", self + 0x214, 0, 0));
}
