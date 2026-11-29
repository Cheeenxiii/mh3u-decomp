/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned int u32; typedef int s32; typedef unsigned char u8; typedef unsigned short u16;
extern s32 findValue(void *, s32, void *, s32);
extern s32 func_00998f38(void *, void *);
extern s32 func_0099a9f4(void *, s32, void *, u32);
static __inline u32 get(void *self, void *d) { return (u16)(func_00998f38(self, d) * 100); }
s32 func_0099d290(void *self, s32 a, u8 *d)
{
    s32 s = findValue(self, a, d + 0xa8, 0x18);
    s += findValue(self, a, d + 0x108, 0x20);
    s = func_0099a9f4(self, a, d + 0x188, get(self, d)) + s;
    if (s >= 1000) s = 999;
    return s;
}
