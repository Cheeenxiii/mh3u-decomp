/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "engine/nNetwork/ProtocolHybrid.h"

typedef struct
{
    const char *name;
    u16 type;
    u16 size;
    nNetwork_ProtocolHybrid *self;
    void **member;
    u32 unused;
    u32 count;
    u32 reserved;
    u32 values[7];
} ProtocolHybridProperty;

extern void FUN_0094b998(nNetwork_ProtocolHybrid *self, void *param_2);
extern void *FUN_0013c4a4(void *out, nNetwork_ProtocolHybrid *self,
                          const char *name, u32 id, u32 flag);
extern void FUN_00319e20(void *param_2, const void *property);
extern u32 DAT_00943218[];
extern char DAT_0094321c[];

/* name: serializeProperties */
void nNetwork_ProtocolHybrid_createProperty(nNetwork_ProtocolHybrid *this, void *param_2)
{
    ProtocolHybridProperty property;
    void *value;

    FUN_0094b998(this, param_2);

    value = FUN_0013c4a4(&property, this, "Queue", 0x19, 0);
    FUN_00319e20(param_2, value);

    property.member = &this->mpQueue;
    property.name = "mpQueue";
    property.type = 2;
    property.count = 8;
    property.size = 0x20;
    property.self = this;

    property.values[0] = DAT_00943218[0x10];
    property.values[1] = DAT_00943218[0x11];
    property.values[2] = DAT_00943218[0x12];
    property.values[3] = DAT_00943218[0x13];
    property.values[4] = 0;
    property.values[5] = 0;
    property.values[6] = 0;

    FUN_00319e20(param_2, &property);

    value = FUN_0013c4a4(&property, this, DAT_0094321c, 0x1f, 0);
    FUN_00319e20(param_2, value);
}
