/* Not matching yet: equivalent code, a few instructions differ. */
/* name: destroyLobbyTop */
#include "types.h"

typedef struct {
    u8 pad[0x1c];
    u8 flags1c;
    u8 pad2[0x22 - 0x1d];
    u8 flags22;
} Inner;

extern void *lbl_5375f0;
extern void *lbl_105828;

typedef struct {
    u8 pad[0x784];
    Inner *inner;
} Self;

void uIDLobbyTop_dtor(void *self)
{
    Inner *inner;
    u16 *p;
    void *r4;
    void (*fn)(void *);

    r4 = self;
    *(void **)self = lbl_5375f0;
    inner = ((Self *)self)->inner;
    if (inner != 0)
    {
        inner->flags1c &= ~4;
        inner->flags22 &= ~4;
    }
    p = (u16 *)(*(u8 **)lbl_105828 + 0x46);
    *p = *p & ~5;
    fn = *(void (**)(void *))(*(u8 **)lbl_105828 + 0x2c);
    fn(r4);
}
