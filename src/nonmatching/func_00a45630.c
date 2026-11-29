/* Not matching yet: equivalent code, a few instructions differ. */
typedef int s32; typedef double f64;
extern s32 func_0011000c(void);
extern void func_0011001c(s32);
extern void func_00110634(f64 *out, const char *s, s32 flag);
f64 func_00a45630(const char *s)
{
    f64 v = 0.0;
    s32 h = func_0011000c();
    func_00110634(&v, s, 0);
    func_0011001c(h);
    return v;
}
