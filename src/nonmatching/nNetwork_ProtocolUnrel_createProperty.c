/* Not matching yet: equivalent code, a few instructions differ. */
#include "types.h"
#include "engine/nNetwork/ProtocolUnrel.h"

extern void FUN_0094b998(void *, void *);
extern void *FUN_0013c4a4(void *, void *, const char *, int, int);
extern void FUN_00319e20(void *, void *);
extern u8 DAT_0093ecc4[];
extern char DAT_0093ecd0[];

typedef struct {
    u32 a;
    u32 b;
    u32 c;
    u32 d;
} FieldMeta;

typedef struct {
    const char *name;
    u16 type;
    u16 flags;
    void *object;
    void *member;
    u32 padding10;
    u32 size;
    FieldMeta meta;
    u32 zero2c;
    u32 zero30;
    u32 zero34;
} FieldDescriptor;

/* name: serialize */
void nNetwork_ProtocolUnrel_createProperty(nNetwork_ProtocolUnrel *this, void *param_2)
{
    FieldDescriptor descriptor;
    void *result;

    FUN_0094b998(this, param_2);

    result = FUN_0013c4a4(&descriptor.name, this, "ProtocolUnrel", 0x19, 4);
    FUN_00319e20(param_2, result);

    descriptor.type = 2;
    descriptor.flags = 0x20;
    descriptor.name = "mpQueue";
    descriptor.size = 8;
    descriptor.member = &this->mpQueue;
    descriptor.object = this;
    descriptor.meta = *(FieldMeta *)(DAT_0093ecc4 + 0x40);
    descriptor.zero2c = 0;
    descriptor.zero30 = 0;
    descriptor.zero34 = 0;

    FUN_00319e20(param_2, &descriptor);

    result = FUN_0013c4a4(&descriptor.name, this, DAT_0093ecd0, 0x1f, 0);
    FUN_00319e20(param_2, result);
}
