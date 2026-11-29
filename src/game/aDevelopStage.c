#include "types.h"
#include "ptr.h"

// From albw-decomp-ai (MIT, (c) its authors): src/work8/lead/matched_1020/003010C4.c
struct FormatState;
extern struct FormatState aBoot_DTI;
extern void aAppAreaBase_createProperty();
/* name: developStage */
s32 aAppAreaBase_vf6();
s32 clearEffects_00988d94(s32);
s32 createBuffers(s32);
s32 createObjects(s32, s32, s32, s32, s32);
s32 func_00257238(s32, s32, s32, s32);
u64 func_0028d8ec(void *self);
s32 func_0058e158(u8 *);
s32 func_0058f300(u8 *);
s32 func_00641238(s32);
extern P(u8) data_00c3b978;
extern s32 data_00c3b9cc;
extern s32 data_00c406f0;
extern s32 data_00c40738;
extern s32 data_00c42554;
extern s32 data_00ca8920;

struct FormatState *func_002cadd8(void)
{
    return &aBoot_DTI;
}

void aDevelopStage_createProperty(void)
{
    aAppAreaBase_createProperty();
}

s32 aDevelopStage_vf6(s32 arg0) {
    u64 temp_ret;
    u64 temp_ret_2;

    if (aAppAreaBase_vf6() == 0) {
        return 0;
    }
    clearEffects_00988d94(data_00c406f0);
    *(s32 *)(data_00c3b978 + 0x384) = 0;
    *(s8 *)(data_00c3b978 + 0x22C) = 1;
    temp_ret = func_0028d8ec((void *)arg0);
    createObjects(data_00c40738, 1, (s32)temp_ret, (s32)(temp_ret >> 32), 1);
    temp_ret_2 = func_0028d8ec((void *)arg0);
    func_00257238(data_00c3b9cc, (s32)(temp_ret_2 >> 32), (s32)temp_ret_2, (s32)(temp_ret_2 >> 32));
    createBuffers(data_00ca8920);
    func_0058f300(data_00c3b978);
    func_0058e158(data_00c3b978);
    *(s32 *)(data_00c3b978 + 0x384) = 1;
    *(s8 *)(data_00c3b978 + 0x28) = 1;
    *(s8 *)(data_00c3b978 + 0x191) = 0;
    func_00641238(data_00c42554);
    return 1;
}
