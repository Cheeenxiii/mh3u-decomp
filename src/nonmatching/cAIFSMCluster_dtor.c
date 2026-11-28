/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"

void **MtDTI_allocator(s32 *);
s32 cAIFSMCluster_releaseStates(s32 **);
extern s32 data_00b52f38;
extern s32 data_00d8ae2c;

void cAIFSMCluster_dtor(s32 **arg0) {
    void **temp_r0;

    *arg0 = &data_00b52f38;
    cAIFSMCluster_releaseStates(arg0);
    temp_r0 = MtDTI_allocator(&data_00d8ae2c);
    (*(s32 (**)(void **, s32 **))((u8 *)(*temp_r0) + 0x2C))(temp_r0, arg0);
}
