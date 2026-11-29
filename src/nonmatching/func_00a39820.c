/* Not matching yet: equivalent code, a few instructions differ. */
typedef unsigned char u8;
int func_00a39820(u8 *o, int flag) {
    u8 t = (*(u8 **)(o + 0xd5c))[2];
    if (flag) {
        switch (t) {
        case 4: case 5: case 6: case 10: case 13:
            return 1;
        default:
            return 0;
        }
    }
    if (t == 4 || t == 5) return 1;
    if (t == 6 || t == 13) return 1;
    return 0;
}
