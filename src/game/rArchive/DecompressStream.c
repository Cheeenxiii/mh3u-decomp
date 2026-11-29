#include "types.h"

void inflateEnd(s32 arg0);
void rArchive_DecompressStream_vf11(u8 *self) {
    if ((*(u8 *)((u8 *)(self) + 0x3C)) == 0) {
        inflateEnd((s32) (self + 0x44));
    }
    (*(s32 (**)(void *))((u8 *)(*(*(void ***)((u8 *)(self) + 4))) + 0x30))((*(void ***)((u8 *)(self) + 4)));
}
