/* Not matching yet: equivalent code, a few instructions differ. */
/* name: linkStageProperty */

#include "types.h"
#include "game/rStageData.h"

typedef struct {
    const char *mName;
    u16 mType;
    u16 mSize;
    rStageData *mObject;
    void *mMember;
    u32 mValue;
    u32 mPadding0;
    u32 mPadding1;
    s32 mDefaults[4];
    u32 mZero[3];
} StageProperty;

u8 *MtPropertyList_newElement(u8 *);
s32 cResource_createProperty();
s32 rGUI_copyMemory(u8 *, s32 **, s32);
extern s32 data_00b02c94;
extern s32 func_0015d8c4;

#define STAGE_DEFAULTS ((s32 *)((u8 *)&func_0015d8c4 - 4))

void rStageData_createProperty(rStageData *this, u8 *param_1) {
    StageProperty property;
    u8 *element;

    cResource_createProperty();

    property.mName = "mStageResourcePath";
    property.mType = 0xE;
    property.mSize = 0x20;
    property.mObject = this;
    property.mMember = (u8 *)this + 0x60;
    property.mValue = 0x19;
    property.mDefaults[0] = STAGE_DEFAULTS[0];
    property.mDefaults[1] = STAGE_DEFAULTS[1];
    property.mDefaults[2] = STAGE_DEFAULTS[2];
    property.mDefaults[3] = STAGE_DEFAULTS[3];
    property.mZero[0] = 0;
    property.mZero[1] = 0;
    property.mZero[2] = 0;

    element = MtPropertyList_newElement(param_1);
    rGUI_copyMemory(element, (s32 **)&property, 0x38);

    *(u32 *)(element + 0x30) = 0;
    *(u32 *)(element + 0x34) = 0;

    if (*(u8 **)(param_1 + 4) != NULL) {
        *(u8 **)(*(u8 **)(param_1 + 4) + 0x30) = element;
        *(u8 **)(element + 0x34) = *(u8 **)(param_1 + 4);
    }

    *(u8 **)(param_1 + 4) = element;
}
