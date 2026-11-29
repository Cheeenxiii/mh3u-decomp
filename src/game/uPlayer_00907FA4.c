typedef short s16; typedef int s32;
extern s32 uPlayer_isValidJointNo(void *, s32);
extern s32 func_008b075c(void *, s32);
extern void func_008d82cc(void *, s32);
void uPlayer_setJointNo(void *self, s16 v) {
    if (v > 0) {
        if (uPlayer_isValidJointNo(self, 3)) v += v / 10;
        if (func_008b075c(self, 0x99)) v += v / 4;
        else if (func_008b075c(self, 0x9a)) v -= v / 4;
    }
    func_008d82cc(self, v);
}
