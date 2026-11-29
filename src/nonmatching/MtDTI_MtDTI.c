#include "ptr.h"
/* Not matching yet: equivalent code, a few instructions differ. */
typedef int s32;
typedef unsigned int u32;
typedef struct MtDTI {
    P(void) vt; P(const char) name; P(struct MtDTI) next; P(struct MtDTI) child; P(struct MtDTI) parent; P(struct MtDTI) link;
    u32 size:23; u32 alloc:6; u32 fl:3;
    u32 id;
} MtDTI;
extern P(void) data_00b636a8;
extern MtDTI data_00d60c60;
extern P(MtDTI) data_00d60c80[256];
extern u32 crc32_string(const char *, u32);
extern void func_001056f0(const char *, const char *);
MtDTI *MtDTI_MtDTI(MtDTI *self, const char *name, MtDTI *parent, u32 size, u32 id, u32 fl, u32 alloc)
{
    MtDTI *p;
    self->size = size;
    self->fl = fl;
    self->link = 0;
    self->vt = &data_00b636a8;
    self->name = name;
    if (id != 0)
        self->id = id;
    else
        self->id = crc32_string(name, 0xffffffff) & 0x7fffffff;
    self->alloc = alloc;
    if (parent != 0)
        self->parent = parent;
    else
        self->parent = &data_00d60c60;
    p = self->parent->child;
    if (p == 0) {
        self->parent->child = self;
    } else {
        MtDTI *n;
        for (;;) { n = p->next; if (n == 0) break; p = n; }
        p->next = self;
        self->next = 0;
    }
    p = data_00d60c80[self->id & 0xff];
    if (p == 0) {
        data_00d60c80[self->id & 0xff] = self;
    } else {
        MtDTI *n;
        for (;;) {
            if (p->id == self->id)
                func_001056f0(name, p->name);
            n = p->link;
            if (n == 0) break;
            p = n;
        }
        p->link = self;
    }
    return self;
}
