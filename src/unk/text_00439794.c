/* name: getEntry */
#include "types.h"
#include "ptr.h"

typedef struct {
    u8 data[0xA8];
} Entry;

typedef struct {
    u8 pad[0x208];
    u32 count;
    P(Entry) entries;
    P(u8) lookup;
} WorkTable;

typedef struct {
    u8 pad[0x30];
    P(WorkTable) table;
    u8 pad2[0x83];
    u8 flagB7;
    u8 flagB8;
    u8 pad3[3];
    u32 indexBc;
    u32 indexC0;
    u8 pad5[4];
    u8 flagC8;
} Object;

Entry *func_00439794(Object *this)
{
    WorkTable *t;
    u32 idx;

    t = this->table;
    if (t == NULL)
        return NULL;
    if (this->flagB7 == 0)
        return NULL;
    if (this->flagB8 != 0) {
        idx = this->indexBc;
        if (idx == 0xFF)
            return NULL;
        if (t->count > idx)
            return NULL;
    } else {
        if (this->flagC8 == 0)
            return NULL;
        idx = (u32)t->lookup + (u8)this->indexC0;
        idx = *(u8 *)idx;
        if (idx == 0xFF)
            return NULL;
    }
    return (Entry *)((u8 *)t->entries + idx * 0xA8);
}
