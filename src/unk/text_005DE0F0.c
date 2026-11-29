typedef int s32;
s32 func_005de0f0(void *self, s32 k)
{
    switch (k) {
    case 7: case 8: case 9: case 10: case 0xe: case 0xf: case 0x10: case 0x12:
        return 1;
    case 0xb: case 0xd:
        return 2;
    case 1: case 2: case 3: case 4: case 5:
        return 3;
    case 6:
        return 4;
    case 0x13:
        return 6;
    case 0x11:
        return 7;
    }
    return 0;
}
