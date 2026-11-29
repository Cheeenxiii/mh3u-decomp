/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
typedef struct { s32 x, y, w, h; } Rc;
typedef struct { u8 pad[0x128]; u32 f128; Rc rc; Rc half; u8 pad2[0x16c-0x14c]; u32 lo:16; u32 hi:16; } S;
static __inline void cp(Rc *o, const Rc *s) { o->x = s->x; o->y = s->y; o->w = s->w; o->h = s->h; }
static __inline u32 get(S *self) { if (self->lo) return self->hi; return self->lo; }
void updateTouchPosition_0055f934(S *self, Rc *r) {
    if (r->w == self->rc.w && r->y == self->rc.y && r->x == self->rc.x && r->h == self->rc.h) return;
    cp(&self->rc, r);
    cp(&self->half, r);
    self->half.x /= 2;
    self->half.y /= 2;
    self->half.w /= 2;
    self->half.h /= 2;
    self->f128 |= 8;
    get(self);
}
