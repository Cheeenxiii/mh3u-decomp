/* Not matching yet: equivalent code, a few instructions differ. */
/* name: addPrimTag */
#include "types.h"

typedef struct cPrimTagList cPrimTagList;

struct cPrimTagList {
    u8 pad[0x7c];
    u32 field_0x7c;
};

typedef struct cPrimTagNode cPrimTagNode;

struct cPrimTagNode {
    const char *name;
    u32 field_0x4;
    cPrimTagList *owner;
    u32 *field_0xc;
    u32 field_0x10;
    u32 field_0x14;
    u32 field_0x18;
    u32 field_0x1c;
    u32 field_0x20;
    u32 field_0x24;
    u32 field_0x28;
    u32 field_0x2c;
    u32 field_0x30;
    u32 field_0x34;
};

extern u32 DAT_0029821c[4];
extern cPrimTagNode *FUN_00319b7c(void);

void cPrimTagList_vf4(cPrimTagList *self, u32 *param_1)
{
    cPrimTagNode *node;
    u32 a, b, c, d;
    u32 *head;

    a = DAT_0029821c[0];
    b = DAT_0029821c[1];
    c = DAT_0029821c[2];
    d = DAT_0029821c[3];
    node = FUN_00319b7c();
    node->name = "mTagSize";
    node->field_0x4 = 0x30006;
    node->owner = self;
    node->field_0xc = &self->field_0x7c;
    node->field_0x10 = 0;
    node->field_0x14 = 0;
    node->field_0x18 = 0;
    node->field_0x1c = a;
    node->field_0x20 = b;
    node->field_0x24 = c;
    node->field_0x28 = d;
    node->field_0x2c = 0;
    node->field_0x30 = 0;
    node->field_0x34 = 0;
    head = (u32 *)param_1[1];
    if (head != 0) {
        *(cPrimTagNode **)(head + 0xc) = node;
        node->field_0x34 = (u32)head;
    }
    param_1[1] = (u32)node;
}
