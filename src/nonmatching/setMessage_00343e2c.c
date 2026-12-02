#include "types.h"

/* uIDCockpitMain: the Companion Status module (panel module type 5) takes the companion rows. The rows'
 * sprite group (+0x810, the coc_friend elements) slides up by 52 and is linked to the module, which then
 * places it in its rect on the touch screen. symbols.txt name: setMessage_00343e2c. */
typedef struct { f32 x, y, z, w; } Vec4;
typedef struct { s32 w, h; } Size2;
typedef struct cPart cPart;
typedef struct cPartVtbl {
    u8 pad_000[0x140];
    void (*getSize)(Size2 *out, cPart *part, s32 index, s32 arg); /* 0x140 */
} cPartVtbl;
struct cPart { cPartVtbl *vtbl; };

void move(u8 *group, Vec4 *delta);
void setActive(u8 *group, s32 on);
void setAllFlags(u8 *group);
void func_00297210(u8 *module, u8 *group);
extern u8 data_00b078e8;

typedef struct uIDCockpitMain {
    u8 pad_000[0x204];
    cPart *mpFriend;           /* 0x204 */
    u8 pad_208[0x324 - 0x208];
    u8 *mpCompanionModule;     /* 0x324 */
    u8 mSmallRows;             /* 0x328 */
    u8 pad_329[0x810 - 0x329];
    u8 mFriendGroup[0x2C];     /* 0x810 */
    u32 mHudFlags;             /* 0x83C */
    u8 pad_840[0x868 - 0x840];
    void *mpCompanionAnim;     /* 0x868 */
} uIDCockpitMain;

void setMessage_00343e2c(uIDCockpitMain *self, u8 *module)
{
    Vec4 delta;
    Size2 size;

    self->mpCompanionModule = module;
    if (module == 0)
        return;
    self->mpCompanionAnim = &data_00b078e8;
    self->mHudFlags |= 4;
    if (self->mSmallRows) {
        delta.x = 0.0f;
    } else {
        self->mpFriend->vtbl->getSize(&size, self->mpFriend, 6, 0);
        delta.x = (f32)(size.w / 2);
    }
    delta.y = -52.0f;
    delta.z = 0.0f;
    delta.w = 0.0f;
    move(self->mFriendGroup, &delta);
    setActive(self->mFriendGroup, 1);
    self->mHudFlags |= 0x1200;
    setAllFlags(self->mFriendGroup);
    func_00297210(module, self->mFriendGroup);
}
