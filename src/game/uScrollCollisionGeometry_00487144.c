#include "types.h"
#include "ptr.h"

s32 addNode_0018f964(s32, u8 *);
extern s32 data_00ca891c;

void uScrollCollisionGeometry_vf6(u8 *arg0) {
    LD(s32, arg0, 0x4C) = addNode_0018f964(data_00ca891c, arg0);
}
