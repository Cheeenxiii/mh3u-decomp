/* Not matching yet: equivalent code, a few instructions differ. */
/* name: addResource */
#include "types.h"
#include "game/sResource.h"

void sResource_addResource(sResource *this, void *resource, u32 index)
{
    u32 hash;
    u32 *slot;

    while (1) {
        if ((*(u32 *)((char *)resource + 0x4c) & 0x8000) != 0) {
            return;
        }
        hash = (u32)shiftRight64_0010e8f4(*(u32 *)((char *)resource + 0x58), *(u32 *)((char *)resource + 0x5c), index);
        slot = (u32 *)((char *)this + (hash & 0x7ff) * 0x10 + 0x102c);
        if (slot[0] == 0) {
            slot[0] = (u32)resource;
            return;
        }
        if (slot[1] == 0) {
            slot[1] = (u32)resource;
            return;
        }
        if (slot[2] == 0) {
            slot[2] = (u32)resource;
            return;
        }
        if (slot[3] == 0) {
            slot[3] = (u32)resource;
            return;
        }
        if (index > 0xf) {
            return;
        }
        index = index + 1;
    }
}
