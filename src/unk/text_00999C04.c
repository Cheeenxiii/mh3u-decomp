typedef unsigned char u8; typedef int s32;
extern s32 func_009987ac(void *, u8 *);
u8 *func_00999c04(void *self, u8 *p) {
    if (func_009987ac(self, p)) return p + 0x108;
    return p + 0xa8;
}
