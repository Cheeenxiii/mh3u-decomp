typedef unsigned short u16; typedef int s32; typedef unsigned int u32;
typedef struct { void *vt; s32 id; } R;
extern void func_002d44c8(R *, s32);
s32 func_0057bfa8(s32 cur, s32 n, u32 btn, u32 prev, u32 next, s32 se, u32 *out) {
    u32 hit = 0;
    if (n > 1) {
        if (btn & prev) {
            if (se != -1) { R r; func_002d44c8(&r, se); }
            cur--;
            hit = (u16)prev;
            if (cur < 0) cur = n - 1;
        } else if (btn & next) {
            if (se != -1) { R r; func_002d44c8(&r, se); }
            cur++;
            hit = (u16)next;
            if (cur >= n) cur = 0;
        }
    }
    if (out) *out = hit;
    return cur;
}
