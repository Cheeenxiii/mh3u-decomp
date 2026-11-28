

extern int data_00ca957c[];
extern int data_00ca997c[];

char *mapString(char *s) {
    signed char *p = (signed char *)s;
    for (; *(unsigned char *)p; p++) *p = data_00ca957c[*p];
    return s;
}

char *convertString(char *s) {
    signed char *p = (signed char *)s;
    for (; *(unsigned char *)p; p++) *p = data_00ca997c[*p];
    return s;
}
